#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOMPGOFMBBK.h"

class FIMAHOEBJNF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ADLPNLILOKN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AC6C60)
#define ADLPNLILOKN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AC6EF0)
#define ADLPNLILOKN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AC6E70)
#define ADLPNLILOKN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17AC6F90)
#define ADLPNLILOKN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AC6C20)
#define ADLPNLILOKN__CTOR_OFFSET UNITYSDK_OFFSET(0x17AC6F40)

inline static constexpr unsigned int ADLPNLILOKN_TypeDefinitionIndex = 10191;

class ADLPNLILOKN
{
public:
	::Il2CppArray<::FIMAHOEBJNF*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::EOMPGOFMBBK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLPNLILOKN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLPNLILOKN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ADLPNLILOKN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLPNLILOKN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLPNLILOKN_HLAKNAIHFME_OFFSET))(this);
	}

	::FIMAHOEBJNF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FIMAHOEBJNF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ADLPNLILOKN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
