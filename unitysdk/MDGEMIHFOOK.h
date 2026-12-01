#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LOKOIODOHOB.h"

class JLBJAJIPFGJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MDGEMIHFOOK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7A2810)
#define MDGEMIHFOOK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7A2AA0)
#define MDGEMIHFOOK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7A2A20)
#define MDGEMIHFOOK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7A2B40)
#define MDGEMIHFOOK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7A27D0)
#define MDGEMIHFOOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A2AF0)

inline static constexpr unsigned int MDGEMIHFOOK_TypeDefinitionIndex = 12841;

class MDGEMIHFOOK
{
public:
	::LOKOIODOHOB KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::JLBJAJIPFGJ*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDGEMIHFOOK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDGEMIHFOOK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MDGEMIHFOOK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDGEMIHFOOK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDGEMIHFOOK_HLAKNAIHFME_OFFSET))(this);
	}

	::JLBJAJIPFGJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JLBJAJIPFGJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDGEMIHFOOK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
