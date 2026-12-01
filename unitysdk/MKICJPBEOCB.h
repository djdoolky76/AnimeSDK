#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKMBKDMOPDA.h"

class GNHAPCJJJLG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MKICJPBEOCB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D8FF010)
#define MKICJPBEOCB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D8FF2A0)
#define MKICJPBEOCB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D8FF220)
#define MKICJPBEOCB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D8FF340)
#define MKICJPBEOCB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D8FEFD0)
#define MKICJPBEOCB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8FF2F0)

inline static constexpr unsigned int MKICJPBEOCB_TypeDefinitionIndex = 13116;

class MKICJPBEOCB
{
public:
	::Il2CppArray<::GNHAPCJJJLG*>* LHGKCHCNPEH; // 0x20
	::FKMBKDMOPDA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKICJPBEOCB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKICJPBEOCB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MKICJPBEOCB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKICJPBEOCB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKICJPBEOCB_HLAKNAIHFME_OFFSET))(this);
	}

	::GNHAPCJJJLG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GNHAPCJJJLG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKICJPBEOCB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
