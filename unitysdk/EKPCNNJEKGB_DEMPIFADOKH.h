#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EKPCNNJEKGB_DEMPIFADOKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAD10C0)

inline static constexpr unsigned int EKPCNNJEKGB_DEMPIFADOKH_TypeDefinitionIndex = 92900;

class EKPCNNJEKGB_DEMPIFADOKH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* MDLECIEJEKB; // 0x10
	::System::Int32 BCCMFGOHPNA; // 0x18
	::System::Int32 OPPCDFNIEHP; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKPCNNJEKGB_DEMPIFADOKH__CTOR_OFFSET))(this);
	}
};
