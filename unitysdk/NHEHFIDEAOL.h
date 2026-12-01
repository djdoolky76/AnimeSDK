#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class ABHEIDGMGIJ;
class NPMDJLIFFLE;
namespace MoleMole { class OverlayOutlineRenderer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NHEHFIDEAOL_CMAOGEAMHKG_OFFSET UNITYSDK_OFFSET(0x132BB9B0)
#define NHEHFIDEAOL_COBCDCEMINO_OFFSET UNITYSDK_OFFSET(0x132BB740)
#define NHEHFIDEAOL_FANFOJLJPHA_OFFSET UNITYSDK_OFFSET(0x132BB4D0)
#define NHEHFIDEAOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x132BB440)

inline static constexpr unsigned int NHEHFIDEAOL_TypeDefinitionIndex = 82834;

class NHEHFIDEAOL : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::MoleMole::OverlayOutlineRenderer*>** StaticGet_KGEDGKAGJNE()
	{
		return (::System::Collections::Generic::List_1<::MoleMole::OverlayOutlineRenderer*>**)Il2CppClass::FromTypeDefinitionIndex(NHEHFIDEAOL_TypeDefinitionIndex)->GetStaticField(0x538B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHEHFIDEAOL__CCTOR_OFFSET))();
	}

	static ::ABHEIDGMGIJ* FANFOJLJPHA(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::ABHEIDGMGIJ*(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + NHEHFIDEAOL_FANFOJLJPHA_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean COBCDCEMINO(::NPMDJLIFFLE* OFBIHBJCLGD, ::MoleMole::OverlayOutlineRenderer*& IAGGGPHODLN)
	{
		return ((::System::Boolean(*)(::NPMDJLIFFLE*, ::MoleMole::OverlayOutlineRenderer*&))((::PBYTE)hIl2Cpp + NHEHFIDEAOL_COBCDCEMINO_OFFSET))(OFBIHBJCLGD, IAGGGPHODLN);
	}

	static ::System::Boolean CMAOGEAMHKG(::MoleMole::EntityHandle GKLLGGAELNG, ::NPMDJLIFFLE* OFBIHBJCLGD, ::System::String* EGFHDHDNGLD, ::MoleMole::OverlayOutlineRenderer*& IAGGGPHODLN)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::NPMDJLIFFLE*, ::System::String*, ::MoleMole::OverlayOutlineRenderer*&))((::PBYTE)hIl2Cpp + NHEHFIDEAOL_CMAOGEAMHKG_OFFSET))(GKLLGGAELNG, OFBIHBJCLGD, EGFHDHDNGLD, IAGGGPHODLN);
	}
};
