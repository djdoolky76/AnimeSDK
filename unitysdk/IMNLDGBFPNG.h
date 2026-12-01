#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigAnimationCurveGroup; }
namespace MoleMole { class ConfigMaterialPropertyModifier; }
namespace MoleMole::Config { class ConfigMaterialPropertyModifierBatchLoad; }
namespace MoleMole::Config { class ConfigMaterialPropertyModifierKeyBelongMap; }
namespace MoleMole::Config { class ConfigMaterialPropertyModifierMap; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IMNLDGBFPNG_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14842E60)
#define IMNLDGBFPNG_BPFJEIBMMKL_OFFSET UNITYSDK_OFFSET(0x148421B0)
#define IMNLDGBFPNG_CEGJKLJKLBD_OFFSET UNITYSDK_OFFSET(0x14843410)
#define IMNLDGBFPNG_EFHFFIMDDJN_OFFSET UNITYSDK_OFFSET(0x14843820)
#define IMNLDGBFPNG_FDBJDMFCCBH_OFFSET UNITYSDK_OFFSET(0x14836A20)
#define IMNLDGBFPNG_FILLGMDMFPG_OFFSET UNITYSDK_OFFSET(0x14841BF0)
#define IMNLDGBFPNG_HICEKLGEIAN_OFFSET UNITYSDK_OFFSET(0x14843AD0)
#define IMNLDGBFPNG_HNLEEMAOJKN_OFFSET UNITYSDK_OFFSET(0x14843660)
#define IMNLDGBFPNG_JBDBNCCKDKA_OFFSET UNITYSDK_OFFSET(0x14842730)
#define IMNLDGBFPNG_OABHMMFCADK_OFFSET UNITYSDK_OFFSET(0x14842A40)
#define IMNLDGBFPNG_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14842D50)
#define IMNLDGBFPNG__CCTOR_OFFSET UNITYSDK_OFFSET(0x14841990)

inline static constexpr unsigned int IMNLDGBFPNG_TypeDefinitionIndex = 86756;

class IMNLDGBFPNG : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>** StaticGet_IODMIAELDNG()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IMNLDGBFPNG_TypeDefinitionIndex)->GetStaticField(0x46960);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::System::Int32>*>** StaticGet_HJMKOGDDGMM()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(IMNLDGBFPNG_TypeDefinitionIndex)->GetStaticField(0x46968);
	}
	static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_NPDGJINBPAG()
	{
		return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IMNLDGBFPNG_TypeDefinitionIndex)->GetStaticField(0x46970);
	}
	static ::System::Collections::Generic::HashSet_1<::Foundation::AssetPath>** StaticGet_KEAFKPNNEMO()
	{
		return (::System::Collections::Generic::HashSet_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(IMNLDGBFPNG_TypeDefinitionIndex)->GetStaticField(0x46978);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ConfigAnimationCurveGroup*>** StaticGet_BAANGCKFPIL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ConfigAnimationCurveGroup*>**)Il2CppClass::FromTypeDefinitionIndex(IMNLDGBFPNG_TypeDefinitionIndex)->GetStaticField(0x46980);
	}
	static ::MoleMole::Config::ConfigMaterialPropertyModifierBatchLoad** StaticGet_NPDFJCHCNKE()
	{
		return (::MoleMole::Config::ConfigMaterialPropertyModifierBatchLoad**)Il2CppClass::FromTypeDefinitionIndex(IMNLDGBFPNG_TypeDefinitionIndex)->GetStaticField(0x46988);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ConfigMaterialPropertyModifier*>** StaticGet_OPOHGNLEAEC()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ConfigMaterialPropertyModifier*>**)Il2CppClass::FromTypeDefinitionIndex(IMNLDGBFPNG_TypeDefinitionIndex)->GetStaticField(0x46990);
	}
	static ::MoleMole::Config::ConfigMaterialPropertyModifierKeyBelongMap** StaticGet_NOGMMJOJCPE()
	{
		return (::MoleMole::Config::ConfigMaterialPropertyModifierKeyBelongMap**)Il2CppClass::FromTypeDefinitionIndex(IMNLDGBFPNG_TypeDefinitionIndex)->GetStaticField(0x46998);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMNLDGBFPNG__CCTOR_OFFSET))();
	}

	static ::System::Void FILLGMDMFPG(::MoleMole::Config::ConfigMaterialPropertyModifierMap* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigMaterialPropertyModifierMap*))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_FILLGMDMFPG_OFFSET))(HBJOMBHDEDL);
	}

	static ::MoleMole::ConfigMaterialPropertyModifier* BPFJEIBMMKL(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::ConfigMaterialPropertyModifier*(*)(::System::String*))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_BPFJEIBMMKL_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void OABHMMFCADK(::System::Collections::Generic::List_1<::System::String*>* EBJBKBEPBGJ)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_OABHMMFCADK_OFFSET))(EBJBKBEPBGJ);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Int32 CEGJKLJKLBD(::System::String* HHPNNOIOLNJ)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_CEGJKLJKLBD_OFFSET))(HHPNNOIOLNJ);
	}

	static ::System::Void HNLEEMAOJKN(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI, ::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*, ::Il2CppArray<::Foundation::AssetPath>*))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_HNLEEMAOJKN_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI, LKFCBCMJEML);
	}

	static ::MoleMole::ConfigAnimationCurveGroup* EFHFFIMDDJN(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::ConfigAnimationCurveGroup*(*)(::System::String*))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_EFHFFIMDDJN_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void HICEKLGEIAN(::System::Int32 FNNIOAHMJLN)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_HICEKLGEIAN_OFFSET))(FNNIOAHMJLN);
	}

	static ::MoleMole::ConfigMaterialPropertyModifier* JBDBNCCKDKA(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::ConfigMaterialPropertyModifier*(*)(::System::String*))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_JBDBNCCKDKA_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Collections::Generic::HashSet_1<::System::Int32>* FDBJDMFCCBH(::System::String* EMKIECNJACA, ::System::Action_1<::System::Collections::Generic::HashSet_1<::System::Int32>*>* OLCLCNNEHHH)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::System::String*, ::System::Action_1<::System::Collections::Generic::HashSet_1<::System::Int32>*>*))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_FDBJDMFCCBH_OFFSET))(EMKIECNJACA, OLCLCNNEHHH);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
