#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LOD.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class LODGroup; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture2D; }

#define DOANJGKHBAJ_AAFCBDGDECJ_OFFSET UNITYSDK_OFFSET(0x1AC528C0)
#define DOANJGKHBAJ_DCAODIBNDHL_OFFSET UNITYSDK_OFFSET(0x1AC52850)
#define DOANJGKHBAJ_EIMIEPLAIDE_OFFSET UNITYSDK_OFFSET(0x1AC52AC0)
#define DOANJGKHBAJ_JMICEHJJGGC_OFFSET UNITYSDK_OFFSET(0x1AC524F0)
#define DOANJGKHBAJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1AC525F0)
#define DOANJGKHBAJ_PMGKKHBKLKD_OFFSET UNITYSDK_OFFSET(0x1AC52650)
#define DOANJGKHBAJ_PMNEKFDIBEL_OFFSET UNITYSDK_OFFSET(0x1AC52570)
#define DOANJGKHBAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC52320)

inline static constexpr unsigned int DOANJGKHBAJ_TypeDefinitionIndex = 62601;

class DOANJGKHBAJ : public ::System::Object
{
public:
	::UnityEngine::MaterialPropertyBlock* EECNHNGFBOJ; // 0x10
	::UnityEngine::LOD HCEBCANAMKM; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* EMAPDAPMLIL; // 0x30
	::System::Boolean LPGAMKGDINO; // 0x38
	::System::Byte _padding0[0x3];
	::System::Int32 LDAHLKJEOOA; // 0x3C
	::System::Int32 IDCEOMGDHBM; // 0x40

	::System::Void _ctor(::UnityEngine::LODGroup* JCACBMCIHFB, ::System::Int32 ICGJEPHAIKD, ::System::Int32 EABIOGPCABG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::LODGroup*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DOANJGKHBAJ__CTOR_OFFSET))(this, JCACBMCIHFB, ICGJEPHAIKD, EABIOGPCABG);
	}

	::System::Void JMICEHJJGGC(::System::Int32 NGLHPGHIAAK, ::UnityEngine::Vector4 OLBDOJLHHOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + DOANJGKHBAJ_JMICEHJJGGC_OFFSET))(this, NGLHPGHIAAK, OLBDOJLHHOD);
	}

	::System::Void PMNEKFDIBEL(::System::Int32 NGLHPGHIAAK, ::System::Single DHBCEFOMCDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DOANJGKHBAJ_PMNEKFDIBEL_OFFSET))(this, NGLHPGHIAAK, DHBCEFOMCDL);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOANJGKHBAJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void PMGKKHBKLKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOANJGKHBAJ_PMGKKHBKLKD_OFFSET))(this);
	}

	::System::Void DCAODIBNDHL(::System::Int32 NGLHPGHIAAK, ::UnityEngine::Texture2D* MBJBMGMAFMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + DOANJGKHBAJ_DCAODIBNDHL_OFFSET))(this, NGLHPGHIAAK, MBJBMGMAFMN);
	}

	::System::Boolean AAFCBDGDECJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOANJGKHBAJ_AAFCBDGDECJ_OFFSET))(this);
	}

	::System::Void EIMIEPLAIDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOANJGKHBAJ_EIMIEPLAIDE_OFFSET))(this);
	}
};
