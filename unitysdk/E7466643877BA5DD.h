#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }

#define E7466643877BA5DD_B473D09B82727C28_OFFSET UNITYSDK_OFFSET(0xCDFD0E0)
#define E7466643877BA5DD_B730DC5CFF78382A_OFFSET UNITYSDK_OFFSET(0xCDFCB00)
#define E7466643877BA5DD_BFCD547DA5E5F87E_OFFSET UNITYSDK_OFFSET(0xCDFB630)
#define E7466643877BA5DD_E45840EBF74DE448_OFFSET UNITYSDK_OFFSET(0xCDFBD90)
#define E7466643877BA5DD_EB2CE428B04A6EDA_OFFSET UNITYSDK_OFFSET(0xCDFC090)
#define E7466643877BA5DD__CTOR_OFFSET UNITYSDK_OFFSET(0xCDFC080)

inline static constexpr unsigned int E7466643877BA5DD_TypeDefinitionIndex = 16371;

class E7466643877BA5DD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7466643877BA5DD__CTOR_OFFSET))(this);
	}

	static ::UnityEngine::Mesh* BFCD547DA5E5F87E(::System::Int32 BA2E6079C1F03CD2, ::System::Single E3BC3CA52F5624F3)
	{
		return ((::UnityEngine::Mesh*(*)(::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + E7466643877BA5DD_BFCD547DA5E5F87E_OFFSET))(BA2E6079C1F03CD2, E3BC3CA52F5624F3);
	}

	static ::UnityEngine::RenderTexture* E45840EBF74DE448(::Il2CppArray<::UnityEngine::Texture2D*>* A81EC5CD14CBFBCB, ::UnityEngine::RenderTextureFormat FE25F91B8C8E97FF)
	{
		return ((::UnityEngine::RenderTexture*(*)(::Il2CppArray<::UnityEngine::Texture2D*>*, ::UnityEngine::RenderTextureFormat))((::PBYTE)hIl2Cpp + E7466643877BA5DD_E45840EBF74DE448_OFFSET))(A81EC5CD14CBFBCB, FE25F91B8C8E97FF);
	}

	static ::UnityEngine::Mesh* EB2CE428B04A6EDA(::System::Int32 BA2E6079C1F03CD2)
	{
		return ((::UnityEngine::Mesh*(*)(::System::Int32))((::PBYTE)hIl2Cpp + E7466643877BA5DD_EB2CE428B04A6EDA_OFFSET))(BA2E6079C1F03CD2);
	}

	static ::UnityEngine::Mesh* B730DC5CFF78382A(::System::Single F0C4195D45FF4AC5)
	{
		return ((::UnityEngine::Mesh*(*)(::System::Single))((::PBYTE)hIl2Cpp + E7466643877BA5DD_B730DC5CFF78382A_OFFSET))(F0C4195D45FF4AC5);
	}

	static ::System::Void B473D09B82727C28(::UnityEngine::RenderTexture* AC56E011A0135032, ::UnityEngine::Matrix4x4 BDB1802B6BD813DC, ::UnityEngine::Matrix4x4 F780829687CD2246, ::UnityEngine::Matrix4x4 EF65F30F35CCB82C, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C, ::System::Boolean E2ABE5921F444805, ::System::Boolean B224E6A2BE6A915A, ::UnityEngine::Color B6E694764F7BA34C)
	{
		return ((::System::Void(*)(::UnityEngine::RenderTexture*, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + E7466643877BA5DD_B473D09B82727C28_OFFSET))(AC56E011A0135032, BDB1802B6BD813DC, F780829687CD2246, EF65F30F35CCB82C, F4EB4AC59F63464E, B81365029BF3C26C, E2ABE5921F444805, B224E6A2BE6A915A, B6E694764F7BA34C);
	}
};
