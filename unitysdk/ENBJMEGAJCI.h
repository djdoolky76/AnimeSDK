#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigFlowCanvasData; }
namespace MoleMole::Config { class ConfigFlowCanvasLevelData; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ENBJMEGAJCI_BCICIPNKEJL_OFFSET UNITYSDK_OFFSET(0x162238F0)
#define ENBJMEGAJCI_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x16223D80)
#define ENBJMEGAJCI_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x16223A40)
#define ENBJMEGAJCI_IAMCNAPKOPA_OFFSET UNITYSDK_OFFSET(0x16223AF0)
#define ENBJMEGAJCI_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x16223C70)
#define ENBJMEGAJCI_PEKJAHPMOCA_OFFSET UNITYSDK_OFFSET(0x16223FD0)
#define ENBJMEGAJCI__CCTOR_OFFSET UNITYSDK_OFFSET(0x162237D0)

inline static constexpr unsigned int ENBJMEGAJCI_TypeDefinitionIndex = 89911;

class ENBJMEGAJCI : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ConfigFlowCanvasLevelData*>** StaticGet_PKKLKIAEPGI()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ConfigFlowCanvasLevelData*>**)Il2CppClass::FromTypeDefinitionIndex(ENBJMEGAJCI_TypeDefinitionIndex)->GetStaticField(0x40D40);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigFlowCanvasData*>** StaticGet_OPOHGNLEAEC()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigFlowCanvasData*>**)Il2CppClass::FromTypeDefinitionIndex(ENBJMEGAJCI_TypeDefinitionIndex)->GetStaticField(0x40D48);
	}
	static ::System::Boolean* StaticGet_AKFGNBNDIOF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ENBJMEGAJCI_TypeDefinitionIndex)->GetStaticField(0xFAD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ENBJMEGAJCI__CCTOR_OFFSET))();
	}

	static ::MoleMole::Config::ConfigFlowCanvasData* BCICIPNKEJL(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::ConfigFlowCanvasData*(*)(::System::String*))((::PBYTE)hIl2Cpp + ENBJMEGAJCI_BCICIPNKEJL_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void IAMCNAPKOPA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ENBJMEGAJCI_IAMCNAPKOPA_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + ENBJMEGAJCI_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ENBJMEGAJCI_GNGJDGBAFNG_OFFSET))();
	}

	static ::System::Boolean PEKJAHPMOCA(::System::Int32 GJAIDBBKNBF, ::MoleMole::Config::ConfigFlowCanvasLevelData*& KFDENPFLIEI)
	{
		return ((::System::Boolean(*)(::System::Int32, ::MoleMole::Config::ConfigFlowCanvasLevelData*&))((::PBYTE)hIl2Cpp + ENBJMEGAJCI_PEKJAHPMOCA_OFFSET))(GJAIDBBKNBF, KFDENPFLIEI);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + ENBJMEGAJCI_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
