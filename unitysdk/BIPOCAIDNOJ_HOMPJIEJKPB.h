#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIPOCAIDNOJ;
class CAJPOMFEFDH;
class OEGACOCLHEH;
namespace System { template <typename T> class Action_1; }

#define BIPOCAIDNOJ_HOMPJIEJKPB_HAPLNLAEIPJ_OFFSET UNITYSDK_OFFSET(0x1779DF50)
#define BIPOCAIDNOJ_HOMPJIEJKPB_OLJHNPHHKDC_OFFSET UNITYSDK_OFFSET(0x1779DC10)
#define BIPOCAIDNOJ_HOMPJIEJKPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1779DC00)

inline static constexpr unsigned int BIPOCAIDNOJ_HOMPJIEJKPB_TypeDefinitionIndex = 51131;

class BIPOCAIDNOJ_HOMPJIEJKPB : public ::System::Object
{
public:
	::System::Action_1<::CAJPOMFEFDH*>* DLJMODDIHLD; // 0x10
	::System::Action_1<::OEGACOCLHEH*>* HFDCCPOBOJC; // 0x18
	::BIPOCAIDNOJ* FNBOEMNMCMG; // 0x20
	::System::UInt32 BOGKHMIGCEH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_HOMPJIEJKPB__CTOR_OFFSET))(this);
	}

	::System::Void OLJHNPHHKDC(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_HOMPJIEJKPB_OLJHNPHHKDC_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void HAPLNLAEIPJ(::CAJPOMFEFDH* OCJKJCLDNII)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_HOMPJIEJKPB_HAPLNLAEIPJ_OFFSET))(this, OCJKJCLDNII);
	}
};
