#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHAODMBGHNK.h"

class JNAMAHKGEGJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EMMGPFEAGEO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145B07A0)
#define EMMGPFEAGEO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x145B0B20)
#define EMMGPFEAGEO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x145B0A80)
#define EMMGPFEAGEO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145B0A30)
#define EMMGPFEAGEO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145B09B0)
#define EMMGPFEAGEO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x145B0CE0)
#define EMMGPFEAGEO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145B0760)
#define EMMGPFEAGEO__CTOR_OFFSET UNITYSDK_OFFSET(0x145B0710)

inline static constexpr unsigned int EMMGPFEAGEO_TypeDefinitionIndex = 17516;

class EMMGPFEAGEO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::JNAMAHKGEGJ*>* LHGKCHCNPEH; // 0x28
	::MHAODMBGHNK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMGPFEAGEO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMGPFEAGEO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EMMGPFEAGEO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMGPFEAGEO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMGPFEAGEO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JNAMAHKGEGJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JNAMAHKGEGJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMGPFEAGEO_HEOCKCBIPIM_OFFSET))(this);
	}

	::JNAMAHKGEGJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JNAMAHKGEGJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMMGPFEAGEO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::JNAMAHKGEGJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JNAMAHKGEGJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMMGPFEAGEO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
