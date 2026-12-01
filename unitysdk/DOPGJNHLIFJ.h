#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMACCOOKGEE.h"

class NHLFEHFJPGK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DOPGJNHLIFJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B38230)
#define DOPGJNHLIFJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B383F0)
#define DOPGJNHLIFJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B383E0)
#define DOPGJNHLIFJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B38460)
#define DOPGJNHLIFJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B381F0)
#define DOPGJNHLIFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16B38440)

inline static constexpr unsigned int DOPGJNHLIFJ_TypeDefinitionIndex = 17254;

class DOPGJNHLIFJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::NHLFEHFJPGK*>* LHGKCHCNPEH; // 0x28
	::IMACCOOKGEE KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOPGJNHLIFJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOPGJNHLIFJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DOPGJNHLIFJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOPGJNHLIFJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOPGJNHLIFJ_HLAKNAIHFME_OFFSET))(this);
	}

	::NHLFEHFJPGK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NHLFEHFJPGK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DOPGJNHLIFJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
