#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMJAJCGGDEC.h"
#include "unitysdk/System/Object.h"

#define BGPFIJELONI_MFCIJNBMDFK_FLEJBGMJAFA_OFFSET UNITYSDK_OFFSET(0x14011E20)
#define BGPFIJELONI_MFCIJNBMDFK__CTOR_OFFSET UNITYSDK_OFFSET(0x14011E10)

inline static constexpr unsigned int BGPFIJELONI_MFCIJNBMDFK_TypeDefinitionIndex = 66948;

class BGPFIJELONI_MFCIJNBMDFK : public ::System::Object
{
public:
	::System::Boolean NABPDPJAMOC; // 0x10
	::System::Boolean MHHJLIDLELA; // 0x11
	::System::Byte _padding0[0x2];
	::LMJAJCGGDEC ODACDLALEDH; // 0x14
	::System::Int32 CIPFPOONHEM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPFIJELONI_MFCIJNBMDFK__CTOR_OFFSET))(this);
	}

	::System::Void FLEJBGMJAFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPFIJELONI_MFCIJNBMDFK_FLEJBGMJAFA_OFFSET))(this);
	}
};
