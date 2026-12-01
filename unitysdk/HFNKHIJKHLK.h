#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFNKHIJKHLK_KCBEGHHKHOH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T> class Action_1; }

#define HFNKHIJKHLK_CBIPFPNFJGK_OFFSET UNITYSDK_OFFSET(0x18C00FE0)
#define HFNKHIJKHLK_DFHPICHJILA_OFFSET UNITYSDK_OFFSET(0x18C011B0)
#define HFNKHIJKHLK_HCDCMBKDLNE_OFFSET UNITYSDK_OFFSET(0x18C00A00)
#define HFNKHIJKHLK_HJGKDNLDNOO_OFFSET UNITYSDK_OFFSET(0x18C00C60)
#define HFNKHIJKHLK_MACKLEJAKIG_OFFSET UNITYSDK_OFFSET(0x18C01100)
#define HFNKHIJKHLK_OMFPKNFGCIC_OFFSET UNITYSDK_OFFSET(0x18C01040)
#define HFNKHIJKHLK_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x18C009A0)
#define HFNKHIJKHLK__CTOR_OFFSET UNITYSDK_OFFSET(0x18C01080)

inline static constexpr unsigned int HFNKHIJKHLK_TypeDefinitionIndex = 44772;

class HFNKHIJKHLK : public ::System::Object
{
public:
	// static const ::System::Int32 CDKIOIJMAEF = 0x168; // 0x0
	::MoleMole::EntityHandle GKLLGGAELNG; // 0x10
	::System::Action_1<::System::Boolean>* NADMMLIDODN; // 0x20
	::HFNKHIJKHLK_KCBEGHHKHOH GELOMBKHFJN; // 0x28
	::UnityEngine::Vector3 JONNLIGHOHL; // 0x2C
	::System::Boolean NCJDNCKMOOL; // 0x38
	::System::Byte _padding0[0x3];
	::System::Single NDHFPAICNAB; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNKHIJKHLK__CTOR_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNKHIJKHLK_PFNHGPFCJCD_OFFSET))(this);
	}

	::System::Void HCDCMBKDLNE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNKHIJKHLK_HCDCMBKDLNE_OFFSET))(this);
	}

	::System::Void CBIPFPNFJGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNKHIJKHLK_CBIPFPNFJGK_OFFSET))(this);
	}

	::System::Boolean OMFPKNFGCIC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNKHIJKHLK_OMFPKNFGCIC_OFFSET))(this);
	}

	static ::System::Boolean MACKLEJAKIG(::System::Single PCFDCCAFEGO, ::System::Single MDIDIAOPKEI, ::System::Single NDHFPAICNAB)
	{
		return ((::System::Boolean(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HFNKHIJKHLK_MACKLEJAKIG_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, NDHFPAICNAB);
	}

	static ::System::Boolean HJGKDNLDNOO(::UnityEngine::Vector3 ILIIFMFDJDG, ::UnityEngine::Vector3 KDGLIEKCDJB, ::HFNKHIJKHLK_KCBEGHHKHOH LGIFGBFPHEG, ::System::Single NDHFPAICNAB)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::HFNKHIJKHLK_KCBEGHHKHOH, ::System::Single))((::PBYTE)hIl2Cpp + HFNKHIJKHLK_HJGKDNLDNOO_OFFSET))(ILIIFMFDJDG, KDGLIEKCDJB, LGIFGBFPHEG, NDHFPAICNAB);
	}

	static ::System::Single DFHPICHJILA(::System::Single LMAPKPCPLHA)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + HFNKHIJKHLK_DFHPICHJILA_OFFSET))(LMAPKPCPLHA);
	}
};
