#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBOEGPMAGDF.h"
#include "unitysdk/NFGKKPDJMBA.h"

class IEEMHIHKOOM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GJFCEGIEAEK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x175095A0)
#define GJFCEGIEAEK_CNLPPIHIHGJ_OFFSET UNITYSDK_OFFSET(0x17509DD0)
#define GJFCEGIEAEK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17509EC0)
#define GJFCEGIEAEK_FKDOEFLKHML_OFFSET UNITYSDK_OFFSET(0x17509DF0)
#define GJFCEGIEAEK_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x17509840)
#define GJFCEGIEAEK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17509D30)
#define GJFCEGIEAEK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17509E10)
#define GJFCEGIEAEK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x175097B0)
#define GJFCEGIEAEK_JAJEGNHNIBF_OFFSET UNITYSDK_OFFSET(0x17509EB0)
#define GJFCEGIEAEK_LMECEBDPBBK_OFFSET UNITYSDK_OFFSET(0x1750A080)
#define GJFCEGIEAEK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17509560)
#define GJFCEGIEAEK__CTOR_OFFSET UNITYSDK_OFFSET(0x17509E60)

inline static constexpr unsigned int GJFCEGIEAEK_TypeDefinitionIndex = 11060;

class GJFCEGIEAEK
{
public:
	::Il2CppArray<::IEEMHIHKOOM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::GBOEGPMAGDF KCEHKENCMFF; // 0x38
	::System::Int32 DEKKNCNHLHH; // 0x50
	::System::Int32 OGCHDAMGIMN; // 0x54
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFCEGIEAEK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFCEGIEAEK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GJFCEGIEAEK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFCEGIEAEK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + GJFCEGIEAEK_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFCEGIEAEK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void JAJEGNHNIBF(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GJFCEGIEAEK_JAJEGNHNIBF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 CNLPPIHIHGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFCEGIEAEK_CNLPPIHIHGJ_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IEEMHIHKOOM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IEEMHIHKOOM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFCEGIEAEK_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Void LMECEBDPBBK(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GJFCEGIEAEK_LMECEBDPBBK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 FKDOEFLKHML()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFCEGIEAEK_FKDOEFLKHML_OFFSET))(this);
	}

	::IEEMHIHKOOM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IEEMHIHKOOM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GJFCEGIEAEK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
