#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIKKPDEKMAK.h"

class DLODBCOOBCM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DHELAGKOJAM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18613690)
#define DHELAGKOJAM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18613C80)
#define DHELAGKOJAM_HCMPBHBKMGE_OFFSET UNITYSDK_OFFSET(0x18613E40)
#define DHELAGKOJAM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18613BE0)
#define DHELAGKOJAM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18613920)
#define DHELAGKOJAM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x186138A0)
#define DHELAGKOJAM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x186139C0)
#define DHELAGKOJAM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18613650)
#define DHELAGKOJAM__CTOR_OFFSET UNITYSDK_OFFSET(0x18613970)

inline static constexpr unsigned int DHELAGKOJAM_TypeDefinitionIndex = 12113;

class DHELAGKOJAM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::AIKKPDEKMAK KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::DLODBCOOBCM*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHELAGKOJAM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHELAGKOJAM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DHELAGKOJAM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHELAGKOJAM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHELAGKOJAM_HLAKNAIHFME_OFFSET))(this);
	}

	::DLODBCOOBCM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DLODBCOOBCM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DHELAGKOJAM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DLODBCOOBCM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DLODBCOOBCM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHELAGKOJAM_HEOCKCBIPIM_OFFSET))(this);
	}

	::DLODBCOOBCM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DLODBCOOBCM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DHELAGKOJAM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::DLODBCOOBCM*>* HCMPBHBKMGE(::System::Int32 JEDIPFFEENF, ::System::Collections::Generic::List_1<::DLODBCOOBCM*>* FEJGHKDKIIL)
	{
		return ((::System::Collections::Generic::List_1<::DLODBCOOBCM*>*(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::DLODBCOOBCM*>*))((::PBYTE)hIl2Cpp + DHELAGKOJAM_HCMPBHBKMGE_OFFSET))(this, JEDIPFFEENF, FEJGHKDKIIL);
	}
};
