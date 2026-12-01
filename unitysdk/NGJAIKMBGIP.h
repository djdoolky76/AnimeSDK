#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/EJMBNLGAFGM.h"
#include "unitysdk/HBNHMGDDFNG.h"
#include "unitysdk/JEHEDPLLLCF.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/NLHPDODBBBK.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Collider; }
namespace UnityEngine { class Rigidbody; }
namespace UnityEngine { class Transform; }

#define NGJAIKMBGIP_AJBEOLKECCL_OFFSET UNITYSDK_OFFSET(0x13555D50)
#define NGJAIKMBGIP_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x13555CE0)
#define NGJAIKMBGIP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x13555C20)
#define NGJAIKMBGIP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x13555860)
#define NGJAIKMBGIP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x13555BA0)
#define NGJAIKMBGIP_JLJBIBPKCND_OFFSET UNITYSDK_OFFSET(0x13555CB0)
#define NGJAIKMBGIP_JPDHMAIBPNA_OFFSET UNITYSDK_OFFSET(0x13555590)
#define NGJAIKMBGIP_KIEANCJEAKO_OFFSET UNITYSDK_OFFSET(0x135553A0)
#define NGJAIKMBGIP_OAMLANBFPAA_OFFSET UNITYSDK_OFFSET(0x13555CC0)
#define NGJAIKMBGIP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x13554E90)
#define NGJAIKMBGIP_PJMLMEKKPNO_OFFSET UNITYSDK_OFFSET(0x13555CD0)
#define NGJAIKMBGIP__CCTOR_OFFSET UNITYSDK_OFFSET(0x135558B0)
#define NGJAIKMBGIP__CTOR_OFFSET UNITYSDK_OFFSET(0x13555930)

inline static constexpr unsigned int NGJAIKMBGIP_TypeDefinitionIndex = 77198;

class NGJAIKMBGIP : public ::ABOAIIFNBEF
{
public:
	// static const ::System::String* IKPKEDOACMG; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x4A; // 0x0
	::MoleMole::EntityHandle LNMFCJCBPMD; // 0x48
	::UnityEngine::Transform* KEILLPAHEPC; // 0x58
	::UnityEngine::Rigidbody* LNJEGIFLAHP; // 0x60
	::MoleMole::GameplayTag HNLCHNKNHLG; // 0x68
	::MoleMole::EntityHandle PODNCKAJLHE; // 0x78
	::MoleMole::EntityHandle KIFFLGINGKF; // 0x88
	::UnityEngine::Collider* DFOMJMKAHOA; // 0x98
	::System::Single NPBNNJKLNOJ; // 0xA0
	::UnityEngine::LayerMask groundLayers; // 0xA4
	::System::Single FMJKMCNJCPA; // 0xA8
	::System::Single PHLKGBFHCCA; // 0xAC
	::NLHPDODBBBK IGENLCOPJMK; // 0xB0
	::System::Boolean HHLNJOKDCHO; // 0xB4
	::System::Boolean _DKKCBHDGNNL_k__BackingField; // 0xB5
	::System::Boolean KEBOILIHFHI; // 0xB6
	::System::Boolean EIPDLALBMDG; // 0xB7
	::UnityEngine::Vector3 LLFBONFBGBE; // 0xB8
	::System::Single AMCPJBLDDEG; // 0xC4
	::System::Single gravityMultiplier; // 0xC8
	::System::Single BGIKDFKCLPC; // 0xCC
	::System::Single JNHAIKCPJGD; // 0xD0
	::System::Boolean LBBFDGCNMHP; // 0xD4
	::System::Boolean CIFAPGLMPFC; // 0xD5
	::System::Boolean PINFCNLEJMM; // 0xD6
	::System::Boolean MPPJGHGKOCC; // 0xD7
	::System::Single DEIDAGFDACC; // 0xD8
	::System::Single DDNDPFGJKCM; // 0xDC
	::UnityEngine::Vector3 CHDNJODLKAJ; // 0xE0
	::HBNHMGDDFNG LLFIHELIOGB; // 0xEC
	::System::Single OJLKHHHFAKM; // 0xF0
	::System::Single OLOLGCJHCAN; // 0xF4
	::UnityEngine::Vector3 CGCMCHIDNPB; // 0xF8
	::System::Single airborneThreshold; // 0x104
	::System::Single spherecastRadius; // 0x108
	::System::Single ABPEGOFLHPE; // 0x10C
	::System::Single PBEBDPPFACH; // 0x110
	::JEHEDPLLLCF JMAANHHAEBH; // 0x114
	::System::Single HOMMJOFHAEJ; // 0x118
	::System::Single CACDMPPBHKC; // 0x11C
	::System::Single DLJJBBEOGII; // 0x120
	::System::Single HJGNNMGLBFO; // 0x124
	::System::Single IINPEMBFMJP; // 0x128
	::EJMBNLGAFGM JKGFPCJBMHP; // 0x12C
	::UnityEngine::RaycastHit HGBIMOMLDMH; // 0x130
	::System::Single JMLDEJEKIHA; // 0x164
	::System::Single GAHAEJBADFJ; // 0x168
	::UnityEngine::Vector3 JCJOLKDKMNK; // 0x16C
	::System::Single HOGFHDHNDAI; // 0x178
	::UnityEngine::Vector3 CENEBOOLIDK; // 0x17C
	::UnityEngine::Vector3 MCFKBMHNBNH; // 0x188
	::System::Single CIIPPEFOPFH; // 0x194
	::UnityEngine::Ray PBLANKPMLME; // 0x198

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGJAIKMBGIP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJAIKMBGIP__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJAIKMBGIP_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJAIKMBGIP_GETCLASSID_OFFSET))(this);
	}

	static ::NGJAIKMBGIP* GNKOMIEMKDG()
	{
		return ((::NGJAIKMBGIP*(*)())((::PBYTE)hIl2Cpp + NGJAIKMBGIP_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJAIKMBGIP_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void JLJBIBPKCND(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NGJAIKMBGIP_JLJBIBPKCND_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Rigidbody* OAMLANBFPAA()
	{
		return ((::UnityEngine::Rigidbody*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJAIKMBGIP_OAMLANBFPAA_OFFSET))(this);
	}

	::System::Boolean PJMLMEKKPNO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJAIKMBGIP_PJMLMEKKPNO_OFFSET))(this);
	}

	::System::Void JPDHMAIBPNA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NGJAIKMBGIP_JPDHMAIBPNA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CBKLEJCBEGL(::UnityEngine::Vector3 CPMPJPMLDEK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NGJAIKMBGIP_CBKLEJCBEGL_OFFSET))(this, CPMPJPMLDEK);
	}

	::System::Boolean AJBEOLKECCL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJAIKMBGIP_AJBEOLKECCL_OFFSET))(this);
	}

	::System::Void KIEANCJEAKO(::UnityEngine::Rigidbody* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rigidbody*))((::PBYTE)hIl2Cpp + NGJAIKMBGIP_KIEANCJEAKO_OFFSET))(this, HNKPIJBBEMN);
	}
};
