#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define NLIHOEHICEJ_DBEOGBCLDKH_FFINOHGNLMA_OFFSET UNITYSDK_OFFSET(0x11EF6790)
#define NLIHOEHICEJ_DBEOGBCLDKH__CTOR_OFFSET UNITYSDK_OFFSET(0x11EF6780)

inline static constexpr unsigned int NLIHOEHICEJ_DBEOGBCLDKH_TypeDefinitionIndex = 39426;

class NLIHOEHICEJ_DBEOGBCLDKH : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_DBEOGBCLDKH__CTOR_OFFSET))(this);
	}

	::System::Void FFINOHGNLMA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_DBEOGBCLDKH_FFINOHGNLMA_OFFSET))(this);
	}
};
