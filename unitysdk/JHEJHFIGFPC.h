#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BGPLMKEGDDH.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define JHEJHFIGFPC_AJMAHOKOEJN_OFFSET UNITYSDK_OFFSET(0x14DA40A0)
#define JHEJHFIGFPC_AKNOEKGPLCG_OFFSET UNITYSDK_OFFSET(0x14DA3FB0)
#define JHEJHFIGFPC_ENPJINHGDNF_OFFSET UNITYSDK_OFFSET(0x14DA39C0)
#define JHEJHFIGFPC_NGKKBONEBBI_OFFSET UNITYSDK_OFFSET(0x14DA43D0)
#define JHEJHFIGFPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DA3860)

inline static constexpr unsigned int JHEJHFIGFPC_TypeDefinitionIndex = 82516;

class JHEJHFIGFPC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Single>** StaticGet_GKPLCEDGHCD()
	{
		return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(JHEJHFIGFPC_TypeDefinitionIndex)->GetStaticField(0x345A0);
	}
	static ::Il2CppArray<::System::Single>** StaticGet_NAMEKIAANNK()
	{
		return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(JHEJHFIGFPC_TypeDefinitionIndex)->GetStaticField(0x345A8);
	}
	// static const ::System::Single GBBMBOHHDOP; // 0x0
	// static const ::System::Single MDJAGDNBJDH; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JHEJHFIGFPC__CCTOR_OFFSET))();
	}

	static ::System::Boolean ENPJINHGDNF(::UnityEngine::Vector3 CCLFAGOJMJM, ::UnityEngine::Vector3 GLGJMHIKPEL, ::BGPLMKEGDDH& PGPNPBENHOO)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::BGPLMKEGDDH&))((::PBYTE)hIl2Cpp + JHEJHFIGFPC_ENPJINHGDNF_OFFSET))(CCLFAGOJMJM, GLGJMHIKPEL, PGPNPBENHOO);
	}

	static ::System::Boolean NGKKBONEBBI(::UnityEngine::Vector3 CCLFAGOJMJM, ::UnityEngine::Vector3 GLGJMHIKPEL, ::UnityEngine::Vector3 LAKLEEEJHIE, ::BGPLMKEGDDH& PGPNPBENHOO)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::BGPLMKEGDDH&))((::PBYTE)hIl2Cpp + JHEJHFIGFPC_NGKKBONEBBI_OFFSET))(CCLFAGOJMJM, GLGJMHIKPEL, LAKLEEEJHIE, PGPNPBENHOO);
	}

	static ::UnityEngine::Vector3 AKNOEKGPLCG(::UnityEngine::Vector3 KOJOGEIJCOL)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JHEJHFIGFPC_AKNOEKGPLCG_OFFSET))(KOJOGEIJCOL);
	}

	static ::System::Boolean AJMAHOKOEJN(::UnityEngine::Vector3 CCLFAGOJMJM, ::UnityEngine::Vector3 GLGJMHIKPEL, ::UnityEngine::Vector3 NNHAAHELAIG, ::System::Single BBDMNCGNJMI, ::BGPLMKEGDDH& PGPNPBENHOO)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::BGPLMKEGDDH&))((::PBYTE)hIl2Cpp + JHEJHFIGFPC_AJMAHOKOEJN_OFFSET))(CCLFAGOJMJM, GLGJMHIKPEL, NNHAAHELAIG, BBDMNCGNJMI, PGPNPBENHOO);
	}
};
