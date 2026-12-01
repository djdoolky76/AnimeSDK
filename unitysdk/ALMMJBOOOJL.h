#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/PhysicMaterialCombine.h"
#include "unitysdk/ALMMJBOOOJL_LDMCGEDKJDL.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class PhysicMaterial; }

#define ALMMJBOOOJL_DEMHJJEILIA_OFFSET UNITYSDK_OFFSET(0x146CFCB0)
#define ALMMJBOOOJL_GOLPHNPDFLL_OFFSET UNITYSDK_OFFSET(0x146D0230)
#define ALMMJBOOOJL_IJAEECJPMDA_OFFSET UNITYSDK_OFFSET(0x146CFE50)
#define ALMMJBOOOJL_JDOHBCBPIBM_OFFSET UNITYSDK_OFFSET(0x146CF910)
#define ALMMJBOOOJL_KILAHLPECAN_OFFSET UNITYSDK_OFFSET(0x146CF560)
#define ALMMJBOOOJL_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x146D00B0)
#define ALMMJBOOOJL_OAHPNHADGNH_OFFSET UNITYSDK_OFFSET(0x146CFD80)
#define ALMMJBOOOJL_OFJMOMACOEI_OFFSET UNITYSDK_OFFSET(0x146CFB70)
#define ALMMJBOOOJL__CTOR_OFFSET UNITYSDK_OFFSET(0x146CF3B0)

inline static constexpr unsigned int ALMMJBOOOJL_TypeDefinitionIndex = 92676;

class ALMMJBOOOJL : public ::System::Object
{
public:
	::UnityEngine::PhysicMaterial* ICOHBCLOGJJ; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* CFHHBJMJLEF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* ECCPHHLBAKC; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* NLFKNPHJCON; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* LJIBHFJKBPI; // 0x30
	::UnityEngine::PhysicMaterial* CLDPHHLPCNP; // 0x38
	::System::Single CKBIONIALOI; // 0x40
	::UnityEngine::PhysicMaterialCombine CNAPCGPDGPA; // 0x44
	::System::Single KONFHBKLIMA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALMMJBOOOJL__CTOR_OFFSET))(this);
	}

	::System::Void KILAHLPECAN(::UnityEngine::Collider* ECPAKIFJBGP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + ALMMJBOOOJL_KILAHLPECAN_OFFSET))(this, ECPAKIFJBGP);
	}

	::System::Void JDOHBCBPIBM(::System::Single KONFHBKLIMA, ::System::Single CKBIONIALOI, ::System::Boolean DIJKFAPDDMO, ::UnityEngine::PhysicMaterialCombine CNAPCGPDGPA, ::System::String* GDNBCIDDGGF, ::UnityEngine::Collider* ECPAKIFJBGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean, ::UnityEngine::PhysicMaterialCombine, ::System::String*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + ALMMJBOOOJL_JDOHBCBPIBM_OFFSET))(this, KONFHBKLIMA, CKBIONIALOI, DIJKFAPDDMO, CNAPCGPDGPA, GDNBCIDDGGF, ECPAKIFJBGP);
	}

	::System::Void DEMHJJEILIA(::System::String* GDNBCIDDGGF, ::UnityEngine::Collider* ECPAKIFJBGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + ALMMJBOOOJL_DEMHJJEILIA_OFFSET))(this, GDNBCIDDGGF, ECPAKIFJBGP);
	}

	::System::Void OAHPNHADGNH(::System::String* GDNBCIDDGGF, ::UnityEngine::Collider* ECPAKIFJBGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + ALMMJBOOOJL_OAHPNHADGNH_OFFSET))(this, GDNBCIDDGGF, ECPAKIFJBGP);
	}

	::System::Void IJAEECJPMDA(::System::Single KONFHBKLIMA, ::System::Single CKBIONIALOI, ::System::Boolean DIJKFAPDDMO, ::UnityEngine::PhysicMaterialCombine CNAPCGPDGPA, ::System::String* GDNBCIDDGGF, ::UnityEngine::Collider* ECPAKIFJBGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean, ::UnityEngine::PhysicMaterialCombine, ::System::String*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + ALMMJBOOOJL_IJAEECJPMDA_OFFSET))(this, KONFHBKLIMA, CKBIONIALOI, DIJKFAPDDMO, CNAPCGPDGPA, GDNBCIDDGGF, ECPAKIFJBGP);
	}

	::System::Void MBBDDIBOEDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALMMJBOOOJL_MBBDDIBOEDL_OFFSET))(this);
	}

	::System::Void GOLPHNPDFLL(::ALMMJBOOOJL_LDMCGEDKJDL PHHDCIKMJBO, ::UnityEngine::Collider* ECPAKIFJBGP)
	{
		return ((::System::Void(*)(::PVOID, ::ALMMJBOOOJL_LDMCGEDKJDL, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + ALMMJBOOOJL_GOLPHNPDFLL_OFFSET))(this, PHHDCIKMJBO, ECPAKIFJBGP);
	}

	::System::Void OFJMOMACOEI(::UnityEngine::Collider* ECPAKIFJBGP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + ALMMJBOOOJL_OFJMOMACOEI_OFFSET))(this, ECPAKIFJBGP);
	}
};
