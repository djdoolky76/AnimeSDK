#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDIPOGKDDNK.h"

class EJHODGNNLNO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NPKEPOJONHO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB827A0)
#define NPKEPOJONHO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB82A30)
#define NPKEPOJONHO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB829B0)
#define NPKEPOJONHO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB82AD0)
#define NPKEPOJONHO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB82760)
#define NPKEPOJONHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB82A80)

inline static constexpr unsigned int NPKEPOJONHO_TypeDefinitionIndex = 12391;

class NPKEPOJONHO
{
public:
	::Il2CppArray<::EJHODGNNLNO*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::DDIPOGKDDNK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKEPOJONHO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKEPOJONHO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NPKEPOJONHO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKEPOJONHO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKEPOJONHO_HLAKNAIHFME_OFFSET))(this);
	}

	::EJHODGNNLNO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EJHODGNNLNO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPKEPOJONHO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
