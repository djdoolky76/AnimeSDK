#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBKBOMNLJCO.h"

class BLJDDEMCFDI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ACCMHBDMEFH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1931BEF0)
#define ACCMHBDMEFH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1931C220)
#define ACCMHBDMEFH_FNIIFNGIJNL_OFFSET UNITYSDK_OFFSET(0x1931C6A0)
#define ACCMHBDMEFH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1931C3E0)
#define ACCMHBDMEFH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1931C180)
#define ACCMHBDMEFH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1931C100)
#define ACCMHBDMEFH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1931C480)
#define ACCMHBDMEFH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1931BEB0)
#define ACCMHBDMEFH__CTOR_OFFSET UNITYSDK_OFFSET(0x1931C1D0)

inline static constexpr unsigned int ACCMHBDMEFH_TypeDefinitionIndex = 13403;

class ACCMHBDMEFH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::BLJDDEMCFDI*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::System::Collections::Generic::List_1<::BLJDDEMCFDI*>* CHFPANGBEDL; // 0x38
	::JBKBOMNLJCO KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACCMHBDMEFH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACCMHBDMEFH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ACCMHBDMEFH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACCMHBDMEFH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACCMHBDMEFH_HLAKNAIHFME_OFFSET))(this);
	}

	::BLJDDEMCFDI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BLJDDEMCFDI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACCMHBDMEFH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BLJDDEMCFDI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BLJDDEMCFDI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACCMHBDMEFH_HEOCKCBIPIM_OFFSET))(this);
	}

	::BLJDDEMCFDI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BLJDDEMCFDI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACCMHBDMEFH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::BLJDDEMCFDI*>* FNIIFNGIJNL()
	{
		return ((::System::Collections::Generic::List_1<::BLJDDEMCFDI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACCMHBDMEFH_FNIIFNGIJNL_OFFSET))(this);
	}
};
