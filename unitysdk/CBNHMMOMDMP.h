#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPCMBJCEEKG.h"

class MNIGNOLCGLL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CBNHMMOMDMP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17ADBF60)
#define CBNHMMOMDMP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17ADC4B0)
#define CBNHMMOMDMP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17ADC670)
#define CBNHMMOMDMP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17ADC1F0)
#define CBNHMMOMDMP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17ADC170)
#define CBNHMMOMDMP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17ADC290)
#define CBNHMMOMDMP_NNKEBCBLPDB_OFFSET UNITYSDK_OFFSET(0x17ADC710)
#define CBNHMMOMDMP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17ADBF20)
#define CBNHMMOMDMP__CTOR_OFFSET UNITYSDK_OFFSET(0x17ADC240)

inline static constexpr unsigned int CBNHMMOMDMP_TypeDefinitionIndex = 12104;

class CBNHMMOMDMP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::BPCMBJCEEKG KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::MNIGNOLCGLL*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNHMMOMDMP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNHMMOMDMP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CBNHMMOMDMP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNHMMOMDMP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNHMMOMDMP_HLAKNAIHFME_OFFSET))(this);
	}

	::MNIGNOLCGLL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MNIGNOLCGLL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CBNHMMOMDMP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::MNIGNOLCGLL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MNIGNOLCGLL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CBNHMMOMDMP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MNIGNOLCGLL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MNIGNOLCGLL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNHMMOMDMP_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MNIGNOLCGLL*>* NNKEBCBLPDB(::System::Int32 JPDJDMDLIGI, ::System::Boolean BENIODDKOKL, ::System::Collections::Generic::List_1<::MNIGNOLCGLL*>* FEJGHKDKIIL, ::System::Boolean AOMFOILNIDM)
	{
		return ((::System::Collections::Generic::List_1<::MNIGNOLCGLL*>*(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::List_1<::MNIGNOLCGLL*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + CBNHMMOMDMP_NNKEBCBLPDB_OFFSET))(this, JPDJDMDLIGI, BENIODDKOKL, FEJGHKDKIIL, AOMFOILNIDM);
	}
};
