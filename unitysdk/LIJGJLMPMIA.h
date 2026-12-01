#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEODAFKPFGM.h"

class JOAPOLMAOAO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LIJGJLMPMIA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16906690)
#define LIJGJLMPMIA_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x16906A60)
#define LIJGJLMPMIA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16906D30)
#define LIJGJLMPMIA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16906990)
#define LIJGJLMPMIA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x169068E0)
#define LIJGJLMPMIA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16906AD0)
#define LIJGJLMPMIA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16906650)
#define LIJGJLMPMIA__CTOR_OFFSET UNITYSDK_OFFSET(0x16906A10)

inline static constexpr unsigned int LIJGJLMPMIA_TypeDefinitionIndex = 88059;

class LIJGJLMPMIA
{
public:
	::PEODAFKPFGM KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::JOAPOLMAOAO*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJGJLMPMIA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJGJLMPMIA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LIJGJLMPMIA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJGJLMPMIA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJGJLMPMIA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJGJLMPMIA_DCPBKDONDPA_OFFSET))(this);
	}

	::JOAPOLMAOAO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JOAPOLMAOAO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIJGJLMPMIA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::JOAPOLMAOAO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JOAPOLMAOAO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIJGJLMPMIA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
