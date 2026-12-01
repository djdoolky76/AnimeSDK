#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEPMECKONJE.h"

class CPKNEJHFJHN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FPMMMAHACBL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x13B72A90)
#define FPMMMAHACBL_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x13B72E60)
#define FPMMMAHACBL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x13B72ED0)
#define FPMMMAHACBL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x13B72D90)
#define FPMMMAHACBL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x13B72CE0)
#define FPMMMAHACBL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x13B73110)
#define FPMMMAHACBL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x13B72A50)
#define FPMMMAHACBL__CTOR_OFFSET UNITYSDK_OFFSET(0x13B72E10)

inline static constexpr unsigned int FPMMMAHACBL_TypeDefinitionIndex = 52024;

class FPMMMAHACBL
{
public:
	::Il2CppArray<::CPKNEJHFJHN*>* LHGKCHCNPEH; // 0x20
	::BEPMECKONJE KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPMMMAHACBL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPMMMAHACBL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FPMMMAHACBL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPMMMAHACBL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPMMMAHACBL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPMMMAHACBL_DCPBKDONDPA_OFFSET))(this);
	}

	::CPKNEJHFJHN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CPKNEJHFJHN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FPMMMAHACBL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::CPKNEJHFJHN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CPKNEJHFJHN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FPMMMAHACBL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
