#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GIKDPKFBCNJ.h"
#include "unitysdk/System/Object.h"

class MMNEJCFODNI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_SUMMERTIDETREASURESSUBSYSTEM_RUNTIMEAREAINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x17278710)

namespace MoleMole
{
	inline static constexpr unsigned int SummerTideTreasuresSubSystem_RuntimeAreaInfo_TypeDefinitionIndex = 45535;

	class SummerTideTreasuresSubSystem_RuntimeAreaInfo : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* points; // 0x10
		::MMNEJCFODNI* config; // 0x18
		::System::Int32 areaID; // 0x20
		::GIKDPKFBCNJ areaType; // 0x24
		::System::Int32 curWeight; // 0x28
		::System::Boolean isValidWithoutDistance; // 0x2C
		::System::Boolean isValid; // 0x2D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMERTIDETREASURESSUBSYSTEM_RUNTIMEAREAINFO__CTOR_OFFSET))(this);
		}
	};
}
