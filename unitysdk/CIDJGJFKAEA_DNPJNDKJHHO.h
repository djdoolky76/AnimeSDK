#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace MoleMole::Config { class SlideRopeCameraConfig; }
namespace System { class String; }

#define CIDJGJFKAEA_DNPJNDKJHHO__CTOR_OFFSET UNITYSDK_OFFSET(0x77BD10)

inline static constexpr unsigned int CIDJGJFKAEA_DNPJNDKJHHO_TypeDefinitionIndex = 81629;

struct alignas(8) CIDJGJFKAEA_DNPJNDKJHHO
{
	::System::Boolean GHEEMIOIJCH; // 0x10
	::System::Boolean IEIEFEOBJCD; // 0x11
	::System::Byte _padding0[0x6];
	::System::String* PEKOGGBODCP; // 0x18
	::System::Single EPHOPLMELBL; // 0x20
	::System::Byte _padding1[0x4];
	::MoleMole::Cameras::CameraTrackBlending* PCINOGLEDCC; // 0x28
	::MoleMole::Cameras::CameraTrackBlending* DDKBLCKBCOO; // 0x30
	::MoleMole::Cameras::CameraTrackBlending* HFKKIKKIEJB; // 0x38
	::MoleMole::Cameras::CameraTrackBlending* HDCAFEGDCEL; // 0x40
	::System::Single JBNOHLDENON; // 0x48
	::System::Single OHHFNGGDIPJ; // 0x4C
	::System::Single LCBJHHCCFBI; // 0x50
	::System::Single KEMIELPHNOD; // 0x54
	::System::Single OABDIPKGGOA; // 0x58
	::System::Single HPHPIDGEIGN; // 0x5C
	::System::Single NLFIPLNFOMD; // 0x60
	::System::Single EHHAADLDPFE; // 0x64
	::System::Single HMHIGNBDMBK; // 0x68
	::System::Single GCLGPANBPLF; // 0x6C
	::System::Boolean KLNBFJBCICI; // 0x70
	::System::Byte _padding2[0x3];
	::System::Single EAJMCGBBBLK; // 0x74
	::System::Single GIAPJIJPLND; // 0x78
	::System::Single KPOEOIAHCPN; // 0x7C
	::UnityEngine::Vector3 NDCEEIIMMJF; // 0x80
	::System::Single DIDMIMACKNK; // 0x8C
	::System::Single GBOOMJLOOKM; // 0x90
	::UnityEngine::Vector2 MIMAGMKIEGA; // 0x94
	::System::Byte _padding3[0x4];
	::System::String* OEDKKNOELFF; // 0xA0
	::System::String* OJFFCPOFNNH; // 0xA8
	::System::Boolean BOPHKIOFLIN; // 0xB0
	::System::Boolean JMOKIDEJGIM; // 0xB1
	::System::Byte _padding4[0x2];
	::System::Single JJIICMOIKFK; // 0xB4
	::System::Single DLGMIGKKNDA; // 0xB8
	::System::Single MBAEPCOIECN; // 0xBC
	::System::Boolean EPMFHAEGKOP; // 0xC0
	::System::Byte _padding5[0x3];
	::System::Single CHDBGCMAPEC; // 0xC4
	::System::Single DBOJONNHFLH; // 0xC8
	::System::Single PGCFLELEFLF; // 0xCC
	::System::Single ILAAJADLFDC; // 0xD0
	::System::Boolean HNGNIIPIEFH; // 0xD4

	::System::Void _ctor(::MoleMole::Config::SlideRopeCameraConfig* GOPGFMPGLAA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SlideRopeCameraConfig*))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_DNPJNDKJHHO__CTOR_OFFSET))(this, GOPGFMPGLAA);
	}
};
