#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigCameraTelescope; }
namespace MoleMole { class ConfigUIStoreCamera; }
namespace MoleMole { class UIStorePageConfig; }
namespace MoleMole { class UIVirtualCameraConfigs; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DGIMNJBIGOH_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1765C4D0)
#define DGIMNJBIGOH_IMFOPJILILF_OFFSET UNITYSDK_OFFSET(0x1765C1D0)
#define DGIMNJBIGOH_IOEENKBEOKE_OFFSET UNITYSDK_OFFSET(0x1765CAE0)
#define DGIMNJBIGOH_NNHNPDDDHDB_OFFSET UNITYSDK_OFFSET(0x1765CDE0)
#define DGIMNJBIGOH_NONIMLEFLHL_OFFSET UNITYSDK_OFFSET(0x1765C7E0)
#define DGIMNJBIGOH_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1765C6F0)

inline static constexpr unsigned int DGIMNJBIGOH_TypeDefinitionIndex = 71969;

class DGIMNJBIGOH : public ::System::Object
{
public:
	static ::MoleMole::ConfigUIStoreCamera** StaticGet_CIABODGJKID()
	{
		return (::MoleMole::ConfigUIStoreCamera**)Il2CppClass::FromTypeDefinitionIndex(DGIMNJBIGOH_TypeDefinitionIndex)->GetStaticField(0x40B30);
	}

	static ::MoleMole::UIVirtualCameraConfigs* IMFOPJILILF(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::UIVirtualCameraConfigs*(*)(::System::String*))((::PBYTE)hIl2Cpp + DGIMNJBIGOH_IMFOPJILILF_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DGIMNJBIGOH_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DGIMNJBIGOH_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::UIStorePageConfig* NONIMLEFLHL(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::UIStorePageConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + DGIMNJBIGOH_NONIMLEFLHL_OFFSET))(GJAIDBBKNBF);
	}

	static ::MoleMole::ConfigCameraTelescope* IOEENKBEOKE(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::ConfigCameraTelescope*(*)(::System::String*))((::PBYTE)hIl2Cpp + DGIMNJBIGOH_IOEENKBEOKE_OFFSET))(GJAIDBBKNBF);
	}

	static ::MoleMole::ConfigUIStoreCamera* NNHNPDDDHDB()
	{
		return ((::MoleMole::ConfigUIStoreCamera*(*)())((::PBYTE)hIl2Cpp + DGIMNJBIGOH_NNHNPDDDHDB_OFFSET))();
	}
};
