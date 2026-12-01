#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAMPBKJLGNK.h"

class BPMFPDCEHAO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HPNFEPJFNCK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1694B060)
#define HPNFEPJFNCK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1694B220)
#define HPNFEPJFNCK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1694B210)
#define HPNFEPJFNCK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1694B290)
#define HPNFEPJFNCK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1694B020)
#define HPNFEPJFNCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1694B270)

inline static constexpr unsigned int HPNFEPJFNCK_TypeDefinitionIndex = 16267;

class HPNFEPJFNCK
{
public:
	::NAMPBKJLGNK KCEHKENCMFF; // 0x20
	::Il2CppArray<::BPMFPDCEHAO*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNFEPJFNCK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNFEPJFNCK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HPNFEPJFNCK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNFEPJFNCK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNFEPJFNCK_HLAKNAIHFME_OFFSET))(this);
	}

	::BPMFPDCEHAO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BPMFPDCEHAO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HPNFEPJFNCK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
