#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDKAIGJGAGB.h"
#include "unitysdk/System/ValueTuple_2.h"

class EIHBGGIBMFK;
class EOEFHOEFKGO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CEIFOFNHDDN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1836E1B0)
#define CEIFOFNHDDN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1836E610)
#define CEIFOFNHDDN_DOHJJFANGPB_OFFSET UNITYSDK_OFFSET(0x1836EEC0)
#define CEIFOFNHDDN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1836E550)
#define CEIFOFNHDDN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1836E480)
#define CEIFOFNHDDN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1836E3D0)
#define CEIFOFNHDDN_KEPAGLBPLBM_1_OFFSET UNITYSDK_OFFSET(0x1836EDF0)
#define CEIFOFNHDDN_KEPAGLBPLBM_2_OFFSET UNITYSDK_OFFSET(0x1836E9C0)
#define CEIFOFNHDDN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1836E960)
#define CEIFOFNHDDN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1836E170)
#define CEIFOFNHDDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1836E500)

inline static constexpr unsigned int CEIFOFNHDDN_TypeDefinitionIndex = 64947;

class CEIFOFNHDDN
{
public:
	::Il2CppArray<::EOEFHOEFKGO*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x30
	::BDKAIGJGAGB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEIFOFNHDDN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEIFOFNHDDN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CEIFOFNHDDN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEIFOFNHDDN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEIFOFNHDDN_HLAKNAIHFME_OFFSET))(this);
	}

	::Il2CppArray<::EOEFHOEFKGO*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::EOEFHOEFKGO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEIFOFNHDDN_HEOCKCBIPIM_OFFSET))(this);
	}

	::EOEFHOEFKGO* KEPAGLBPLBM(::System::Int32 GJAIDBBKNBF)
	{
		return ((::EOEFHOEFKGO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CEIFOFNHDDN_KEPAGLBPLBM_OFFSET))(this, GJAIDBBKNBF);
	}

	::EOEFHOEFKGO* KEPAGLBPLBM_1(::EIHBGGIBMFK* PCJEGOHFOOP, ::System::Int32 LJLCPMHDGCI, ::System::Int32 EBLIECLKJIF)
	{
		return ((::EOEFHOEFKGO*(*)(::PVOID, ::EIHBGGIBMFK*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CEIFOFNHDDN_KEPAGLBPLBM_1_OFFSET))(this, PCJEGOHFOOP, LJLCPMHDGCI, EBLIECLKJIF);
	}

	::EOEFHOEFKGO* DOHJJFANGPB(::System::String* NEMKIJAJPDC)
	{
		return ((::EOEFHOEFKGO*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CEIFOFNHDDN_DOHJJFANGPB_OFFSET))(this, NEMKIJAJPDC);
	}

	::EOEFHOEFKGO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EOEFHOEFKGO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CEIFOFNHDDN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::EOEFHOEFKGO* KEPAGLBPLBM_2(::System::Int32 HBNEJNMAJCH, ::System::Int32 CJFLKJBAPMD)
	{
		return ((::EOEFHOEFKGO*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CEIFOFNHDDN_KEPAGLBPLBM_2_OFFSET))(this, HBNEJNMAJCH, CJFLKJBAPMD);
	}
};
