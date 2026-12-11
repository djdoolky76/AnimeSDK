#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define HYGTOOLS_DYEING_DATA_SERVERCOLORGROUPITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xC258CE0)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int ServerColorGroupItem_TypeDefinitionIndex = 12065;

	class ServerColorGroupItem : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::UInt32>* colorBlockList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_SERVERCOLORGROUPITEM__CTOR_OFFSET))(this);
		}
	};
}
