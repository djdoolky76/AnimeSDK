#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboardLight; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MALANJPMNDI_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x131E2D80)
#define MALANJPMNDI_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x131E39F0)
#define MALANJPMNDI_JIKPEOHBNNC_OFFSET UNITYSDK_OFFSET(0x131E3C00)
#define MALANJPMNDI_KHNHDDFHONO_OFFSET UNITYSDK_OFFSET(0x131E3170)
#define MALANJPMNDI_LNHJLNGBEHG_OFFSET UNITYSDK_OFFSET(0x131E37F0)
#define MALANJPMNDI_NBIDELCJGPB_OFFSET UNITYSDK_OFFSET(0x131E2E10)
#define MALANJPMNDI_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x131E2BD0)
#define MALANJPMNDI_PGPEOFKFEIJ_OFFSET UNITYSDK_OFFSET(0x131E2930)
#define MALANJPMNDI__CCTOR_OFFSET UNITYSDK_OFFSET(0x131E27E0)

inline static constexpr unsigned int MALANJPMNDI_TypeDefinitionIndex = 63743;

class MALANJPMNDI : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::Int32>*>** StaticGet_HHJFPEOAIGK()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(MALANJPMNDI_TypeDefinitionIndex)->GetStaticField(0x50B90);
	}
	static ::MoleMole::Config::ConfigHollowChessboardLight** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigHollowChessboardLight**)Il2CppClass::FromTypeDefinitionIndex(MALANJPMNDI_TypeDefinitionIndex)->GetStaticField(0x50B98);
	}
	static ::System::Collections::Generic::Dictionary_2<::MoleMole::Vector2Int, ::System::Int32>** StaticGet_LNAMKKELCIP()
	{
		return (::System::Collections::Generic::Dictionary_2<::MoleMole::Vector2Int, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MALANJPMNDI_TypeDefinitionIndex)->GetStaticField(0x50BA0);
	}
	// static const ::System::Int32 FFKHELGLMED = 0x1F; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MALANJPMNDI__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::HashSet_1<::System::Int32>* PGPEOFKFEIJ(::System::Int32 BBDMNCGNJMI)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MALANJPMNDI_PGPEOFKFEIJ_OFFSET))(BBDMNCGNJMI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MALANJPMNDI_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void NBIDELCJGPB(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MALANJPMNDI_NBIDELCJGPB_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void KHNHDDFHONO()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MALANJPMNDI_KHNHDDFHONO_OFFSET))();
	}

	static ::MoleMole::Config::ConfigHollowChessboardLight* LNHJLNGBEHG()
	{
		return ((::MoleMole::Config::ConfigHollowChessboardLight*(*)())((::PBYTE)hIl2Cpp + MALANJPMNDI_LNHJLNGBEHG_OFFSET))();
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MALANJPMNDI_GNGJDGBAFNG_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MALANJPMNDI_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Boolean JIKPEOHBNNC(::MoleMole::Vector2Int GJAIDBBKNBF, ::System::Int32& HJOFMOMMPIH)
	{
		return ((::System::Boolean(*)(::MoleMole::Vector2Int, ::System::Int32&))((::PBYTE)hIl2Cpp + MALANJPMNDI_JIKPEOHBNNC_OFFSET))(GJAIDBBKNBF, HJOFMOMMPIH);
	}
};
