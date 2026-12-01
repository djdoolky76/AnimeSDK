#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define PIEKNPHABAN_HKDHABHOLAE__CTOR_OFFSET UNITYSDK_OFFSET(0x195A22C0)

inline static constexpr unsigned int PIEKNPHABAN_HKDHABHOLAE_TypeDefinitionIndex = 71349;

class PIEKNPHABAN_HKDHABHOLAE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* JOENAIJEPBH; // 0x10
	::System::Int32 EGJNOBLPIFM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEKNPHABAN_HKDHABHOLAE__CTOR_OFFSET))(this);
	}
};
