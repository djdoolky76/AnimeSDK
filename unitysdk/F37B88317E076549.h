#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BC5A0AE02C8DA75C;
class FEE17CB5B7873ECC;
namespace System { class String; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class MiHoYoLodMeshGroup; }

#define F37B88317E076549_A94F3AE947DD2675_OFFSET UNITYSDK_OFFSET(0xB3017C0)
#define F37B88317E076549_E33A7F58F518AC5B_OFFSET UNITYSDK_OFFSET(0xB301910)
#define F37B88317E076549_FBD7C636609A3FC2_OFFSET UNITYSDK_OFFSET(0xB3019C0)
#define F37B88317E076549__CTOR_OFFSET UNITYSDK_OFFSET(0xB3017B0)

inline static constexpr unsigned int F37B88317E076549_TypeDefinitionIndex = 7090;

class F37B88317E076549 : public ::System::Object
{
public:
	::BC5A0AE02C8DA75C* E56E63C3F0370869; // 0x10
	::System::String* A18D56787905E4B4; // 0x18
	::FEE17CB5B7873ECC* A92860A70FF53F3C; // 0x20
	::System::Boolean E13E1B7EA37E718F; // 0x28

	::System::Void _ctor(::BC5A0AE02C8DA75C* EDBAAFDD5CC831D9, ::System::Boolean B5EBDFE9F3086446, ::System::String* A7F8C6D4D20B14C5)
	{
		return ((::System::Void(*)(::PVOID, ::BC5A0AE02C8DA75C*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + F37B88317E076549__CTOR_OFFSET))(this, EDBAAFDD5CC831D9, B5EBDFE9F3086446, A7F8C6D4D20B14C5);
	}

	::System::Void A94F3AE947DD2675(::UnityEngine::MeshRenderer* B139C40FA156547E, ::UnityEngine::MiHoYoLodMeshGroup* BC9B33C1D9CD1DE6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshRenderer*, ::UnityEngine::MiHoYoLodMeshGroup*))((::PBYTE)hIl2Cpp + F37B88317E076549_A94F3AE947DD2675_OFFSET))(this, B139C40FA156547E, BC9B33C1D9CD1DE6);
	}

	::System::Void E33A7F58F518AC5B(::FEE17CB5B7873ECC* B3BED5660F928F82)
	{
		return ((::System::Void(*)(::PVOID, ::FEE17CB5B7873ECC*))((::PBYTE)hIl2Cpp + F37B88317E076549_E33A7F58F518AC5B_OFFSET))(this, B3BED5660F928F82);
	}

	::System::Boolean FBD7C636609A3FC2(::UnityEngine::MeshRenderer* B139C40FA156547E, ::UnityEngine::MiHoYoLodMeshGroup* BC9B33C1D9CD1DE6, ::System::String* F40E82D0283B2FAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::MeshRenderer*, ::UnityEngine::MiHoYoLodMeshGroup*, ::System::String*))((::PBYTE)hIl2Cpp + F37B88317E076549_FBD7C636609A3FC2_OFFSET))(this, B139C40FA156547E, BC9B33C1D9CD1DE6, F40E82D0283B2FAA);
	}
};
