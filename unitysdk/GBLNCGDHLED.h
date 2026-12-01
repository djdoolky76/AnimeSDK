#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class HNPBCOHDFCI;
class JCLOKDEPJPI;
class NNMDILJPMCI;
class OFNLNLCGLBN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GBLNCGDHLED_BONBHNJJKDG_OFFSET UNITYSDK_OFFSET(0x16068A90)
#define GBLNCGDHLED_CALLDBELNAG_OFFSET UNITYSDK_OFFSET(0x160687E0)
#define GBLNCGDHLED_CHPMGMKEAJO_OFFSET UNITYSDK_OFFSET(0x16068860)
#define GBLNCGDHLED_CPLCOCIOFOC_OFFSET UNITYSDK_OFFSET(0x16068B80)
#define GBLNCGDHLED_DDJAAGLMGLM_OFFSET UNITYSDK_OFFSET(0x16068890)
#define GBLNCGDHLED_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x16068840)
#define GBLNCGDHLED_GCJLLAHDDDG_OFFSET UNITYSDK_OFFSET(0x16068920)
#define GBLNCGDHLED_JCKGLOFIHJF_OFFSET UNITYSDK_OFFSET(0x16068870)
#define GBLNCGDHLED_JMFPLAMMCCA_OFFSET UNITYSDK_OFFSET(0x16068910)
#define GBLNCGDHLED_KJACHEENKCC_OFFSET UNITYSDK_OFFSET(0x16068A10)
#define GBLNCGDHLED_LJAPELGFOOL_OFFSET UNITYSDK_OFFSET(0x16068880)
#define GBLNCGDHLED_MLAJMEPGLDK_OFFSET UNITYSDK_OFFSET(0x16068780)
#define GBLNCGDHLED_NMLPAGIAIMK_OFFSET UNITYSDK_OFFSET(0x16068850)
#define GBLNCGDHLED_OLEKIONNBIN_OFFSET UNITYSDK_OFFSET(0x16068930)
#define GBLNCGDHLED__CTOR_OFFSET UNITYSDK_OFFSET(0x16068B70)

inline static constexpr unsigned int GBLNCGDHLED_TypeDefinitionIndex = 96767;

class GBLNCGDHLED : public ::System::Object
{
public:
	::System::String* JPODLJJADMG; // 0x10
	::HNPBCOHDFCI* HBPCHCLFHAI; // 0x18
	::System::UInt32 EMKOONHDOIN; // 0x20
	::System::UInt32 ACIHADFKEDB; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLNCGDHLED__CTOR_OFFSET))(this);
	}

	::System::UInt32 MLAJMEPGLDK()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLNCGDHLED_MLAJMEPGLDK_OFFSET))(this);
	}

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLNCGDHLED_EINHPFJMCOC_OFFSET))(this);
	}

	::System::UInt32 NMLPAGIAIMK()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLNCGDHLED_NMLPAGIAIMK_OFFSET))(this);
	}

	::System::UInt32 CHPMGMKEAJO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLNCGDHLED_CHPMGMKEAJO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::OFNLNLCGLBN*>* JCKGLOFIHJF()
	{
		return ((::System::Collections::Generic::List_1<::OFNLNLCGLBN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLNCGDHLED_JCKGLOFIHJF_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NNMDILJPMCI*>* LJAPELGFOOL()
	{
		return ((::System::Collections::Generic::List_1<::NNMDILJPMCI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLNCGDHLED_LJAPELGFOOL_OFFSET))(this);
	}

	::Foundation::AssetPath DDJAAGLMGLM()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLNCGDHLED_DDJAAGLMGLM_OFFSET))(this);
	}

	::System::String* JMFPLAMMCCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLNCGDHLED_JMFPLAMMCCA_OFFSET))(this);
	}

	::JCLOKDEPJPI* GCJLLAHDDDG()
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLNCGDHLED_GCJLLAHDDDG_OFFSET))(this);
	}

	::System::String* OLEKIONNBIN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLNCGDHLED_OLEKIONNBIN_OFFSET))(this);
	}

	::System::Boolean KJACHEENKCC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLNCGDHLED_KJACHEENKCC_OFFSET))(this);
	}

	::System::Void BONBHNJJKDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLNCGDHLED_BONBHNJJKDG_OFFSET))(this);
	}

	static ::GBLNCGDHLED* CPLCOCIOFOC(::HNPBCOHDFCI* HBPCHCLFHAI)
	{
		return ((::GBLNCGDHLED*(*)(::HNPBCOHDFCI*))((::PBYTE)hIl2Cpp + GBLNCGDHLED_CPLCOCIOFOC_OFFSET))(HBPCHCLFHAI);
	}

	::System::UInt32 CALLDBELNAG()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLNCGDHLED_CALLDBELNAG_OFFSET))(this);
	}
};
