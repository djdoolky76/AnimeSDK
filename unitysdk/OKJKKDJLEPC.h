#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OCMLJFHFPGB.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }

#define OKJKKDJLEPC_DGHFGBPOOGO_OFFSET UNITYSDK_OFFSET(0x14A143C0)
#define OKJKKDJLEPC_EJEBCOMENFJ_OFFSET UNITYSDK_OFFSET(0x7BA190)
#define OKJKKDJLEPC_NPGJIMDNPPH_OFFSET UNITYSDK_OFFSET(0x7BA180)
#define OKJKKDJLEPC_OCNJDAEDAMN_OFFSET UNITYSDK_OFFSET(0x7BA170)
#define OKJKKDJLEPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A141F0)

inline static constexpr unsigned int OKJKKDJLEPC_TypeDefinitionIndex = 46217;

struct alignas(4) OKJKKDJLEPC
{
	static ::System::Int32* StaticGet_PGGOEDIPKCG()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OKJKKDJLEPC_TypeDefinitionIndex)->GetStaticField(0x12600);
	}
	// static const ::System::String* DPGPCFPAMGN; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0xEC; // 0x0
	::OCMLJFHFPGB CHOCDJEEMFP; // 0x10
	::UnityEngine::Vector4 PAMEKFGOOCA; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKJKKDJLEPC__CCTOR_OFFSET))();
	}

	::System::Void OCNJDAEDAMN(::System::Single ODHLMBLDBBM, ::System::Single FNLJCOGAJAH, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OKJKKDJLEPC_OCNJDAEDAMN_OFFSET))(this, ODHLMBLDBBM, FNLJCOGAJAH, JIFKLPMPILA);
	}

	static ::OCMLJFHFPGB DGHFGBPOOGO(::Il2CppArray<::UnityEngine::Renderer*>* GGDALJNCDKN)
	{
		return ((::OCMLJFHFPGB(*)(::Il2CppArray<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + OKJKKDJLEPC_DGHFGBPOOGO_OFFSET))(GGDALJNCDKN);
	}

	::System::Void NPGJIMDNPPH(::UnityEngine::Renderer* IAGGGPHODLN, ::UnityEngine::MaterialPropertyBlock* PAFFAAPICKO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + OKJKKDJLEPC_NPGJIMDNPPH_OFFSET))(this, IAGGGPHODLN, PAFFAAPICKO);
	}

	::System::Void EJEBCOMENFJ(::UnityEngine::Renderer* IAGGGPHODLN, ::UnityEngine::MaterialPropertyBlock* PAFFAAPICKO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + OKJKKDJLEPC_EJEBCOMENFJ_OFFSET))(this, IAGGGPHODLN, PAFFAAPICKO);
	}
};
