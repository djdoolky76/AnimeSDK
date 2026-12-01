#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class IVideoPlayer; }
namespace MoleMole { class ScreenPlayer; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Renderer; }

#define OODKIGFPJMI_LGJINBNCPGA_GEMLNPDPPDN_OFFSET UNITYSDK_OFFSET(0x1504E7A0)
#define OODKIGFPJMI_LGJINBNCPGA_IFDLNAIHFHF_OFFSET UNITYSDK_OFFSET(0x1504E790)
#define OODKIGFPJMI_LGJINBNCPGA_KHDJCAEGDDK_OFFSET UNITYSDK_OFFSET(0x1504EE10)
#define OODKIGFPJMI_LGJINBNCPGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1504B190)

inline static constexpr unsigned int OODKIGFPJMI_LGJINBNCPGA_TypeDefinitionIndex = 71573;

class OODKIGFPJMI_LGJINBNCPGA : public ::System::Object
{
public:
	::System::String* HALPHPCPIKL; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::ScreenPlayer*>* GLNAEKOEBMK; // 0x18
	::UnityEngine::GameObject* LGKDCBJNNBG; // 0x20
	::MoleMole::ScreenPlayer* FHODIGHCINN; // 0x28
	::UnityEngine::GameObject* LDHFKIOCBON; // 0x30
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x38
	::UnityEngine::Renderer* IAGGGPHODLN; // 0x40
	::MoleMole::ScreenPlayer* FGPMMMOIOPE; // 0x48
	::System::Int32 EPPNKJDFJNM; // 0x50
	::System::Boolean IHHPJBEJBEE; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODKIGFPJMI_LGJINBNCPGA__CTOR_OFFSET))(this);
	}

	::System::Void IFDLNAIHFHF(::MoleMole::IVideoPlayer* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + OODKIGFPJMI_LGJINBNCPGA_IFDLNAIHFHF_OFFSET))(this, ODLNPKLEJEJ);
	}

	::System::Void GEMLNPDPPDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODKIGFPJMI_LGJINBNCPGA_GEMLNPDPPDN_OFFSET))(this);
	}

	::System::Void KHDJCAEGDDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODKIGFPJMI_LGJINBNCPGA_KHDJCAEGDDK_OFFSET))(this);
	}
};
