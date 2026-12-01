#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NCDBOLPGMJP;
class POLNPGDIIPN;
namespace MoleMole { class UIActivePropsPageController; }
namespace UnityEngine { class Transform; }

#define JIGJMIOIGNN_BKKACJGJAMH_OFFSET UNITYSDK_OFFSET(0x1C3C3EA0)
#define JIGJMIOIGNN_CMJBACBPICN_OFFSET UNITYSDK_OFFSET(0x1C3C3EE0)
#define JIGJMIOIGNN_ICPAEAPHGBL_OFFSET UNITYSDK_OFFSET(0x1C3C3F70)
#define JIGJMIOIGNN_KOMJLJLHABH_OFFSET UNITYSDK_OFFSET(0x1C3C3FC0)
#define JIGJMIOIGNN_LEGBILINKOK_OFFSET UNITYSDK_OFFSET(0x1C3C4000)
#define JIGJMIOIGNN_LKEINCMGLAI_OFFSET UNITYSDK_OFFSET(0x1C3C3E30)
#define JIGJMIOIGNN_NHNECAOCBEJ_OFFSET UNITYSDK_OFFSET(0x1C3C3F20)
#define JIGJMIOIGNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3C3D10)

inline static constexpr unsigned int JIGJMIOIGNN_TypeDefinitionIndex = 67692;

class JIGJMIOIGNN : public ::System::Object
{
public:
	::POLNPGDIIPN* JKAIOOBCBMH; // 0x10
	::MoleMole::UIActivePropsPageController* IHLDAGIKMKN; // 0x18
	::NCDBOLPGMJP* OFBPAKBGPOJ; // 0x20
	::UnityEngine::Transform* FLMBHOFPEPN; // 0x28

	::System::Void _ctor(::NCDBOLPGMJP* OFBPAKBGPOJ, ::MoleMole::UIActivePropsPageController* IHLDAGIKMKN, ::UnityEngine::Transform* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::PVOID, ::NCDBOLPGMJP*, ::MoleMole::UIActivePropsPageController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JIGJMIOIGNN__CTOR_OFFSET))(this, OFBPAKBGPOJ, IHLDAGIKMKN, FLMBHOFPEPN);
	}

	::System::Void LKEINCMGLAI(::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JIGJMIOIGNN_LKEINCMGLAI_OFFSET))(this, MDIDIAOPKEI);
	}

	::System::Void BKKACJGJAMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIGJMIOIGNN_BKKACJGJAMH_OFFSET))(this);
	}

	::System::Void CMJBACBPICN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIGJMIOIGNN_CMJBACBPICN_OFFSET))(this);
	}

	::System::Void NHNECAOCBEJ(::System::Int32 BIOCAHKFBAA, ::UnityEngine::Transform* CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JIGJMIOIGNN_NHNECAOCBEJ_OFFSET))(this, BIOCAHKFBAA, CBDMOGKMJNH);
	}

	::System::Void ICPAEAPHGBL(::System::Int32 BIOCAHKFBAA, ::UnityEngine::Transform* CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JIGJMIOIGNN_ICPAEAPHGBL_OFFSET))(this, BIOCAHKFBAA, CBDMOGKMJNH);
	}

	::System::Void KOMJLJLHABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIGJMIOIGNN_KOMJLJLHABH_OFFSET))(this);
	}

	::System::Void LEGBILINKOK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIGJMIOIGNN_LEGBILINKOK_OFFSET))(this);
	}
};
