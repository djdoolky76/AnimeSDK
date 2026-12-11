#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HLOD/HLODClusterState.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::HLOD { class HLODAsset_HLODClusterData; }

#define A22DC04F01124166_A2F7C19516566A20_OFFSET UNITYSDK_OFFSET(0xB27A6D0)
#define A22DC04F01124166_A350CEE5258C808C_OFFSET UNITYSDK_OFFSET(0xB279FF0)
#define A22DC04F01124166_AD948DD7FCCA0CD5_OFFSET UNITYSDK_OFFSET(0xB27A3D0)
#define A22DC04F01124166_B1B6B59075CAB4A0_OFFSET UNITYSDK_OFFSET(0xB279C10)
#define A22DC04F01124166_B36BAF7200883466_OFFSET UNITYSDK_OFFSET(0xB279B10)
#define A22DC04F01124166_BA124451DA8CEB7F_OFFSET UNITYSDK_OFFSET(0xB279D50)
#define A22DC04F01124166_BA9ED1AB2C889F55_OFFSET UNITYSDK_OFFSET(0xB27A1D0)
#define A22DC04F01124166_BFEAF58C4C8F8A72_OFFSET UNITYSDK_OFFSET(0xB279D70)
#define A22DC04F01124166_E45187AA0FCB3AC9_OFFSET UNITYSDK_OFFSET(0xB27A370)
#define A22DC04F01124166_EA2AB5EB7450EB33_OFFSET UNITYSDK_OFFSET(0xB27A0A0)
#define A22DC04F01124166_ED4A925C05B9063B_OFFSET UNITYSDK_OFFSET(0xB27A6E0)
#define A22DC04F01124166_EF0236B30880B4FD_OFFSET UNITYSDK_OFFSET(0xB279FE0)
#define A22DC04F01124166_F904819BD0DA1DF4_OFFSET UNITYSDK_OFFSET(0xB27A9A0)
#define A22DC04F01124166_FF232251FC799B43_OFFSET UNITYSDK_OFFSET(0xB27A3F0)
#define A22DC04F01124166__CCTOR_OFFSET UNITYSDK_OFFSET(0xB279FA0)
#define A22DC04F01124166__CTOR_OFFSET UNITYSDK_OFFSET(0xB27A6C0)

inline static constexpr unsigned int A22DC04F01124166_TypeDefinitionIndex = 6848;

class A22DC04F01124166 : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_B28CDFED2829CC4D()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A22DC04F01124166_TypeDefinitionIndex)->GetStaticField(0x7CDC, 1);
	}
	// static const ::System::String* BF35DA575AC4F9E0; // 0x0
	::UnityEngine::MeshFilter* A31F76F284EF34D2; // 0x10
	::miHoYo::HYG::HLOD::HLODAsset_HLODClusterData* AB86B43DFE29D347; // 0x18
	::UnityEngine::GameObject* AC7F4F2545FC4C62; // 0x20
	::Il2CppArray<::UnityEngine::Material*>* F43A5A7832B2B0BE; // 0x28
	::Il2CppArray<::UnityEngine::Material*>* F4E38252168BEB70; // 0x30
	::UnityEngine::MeshRenderer* A176560B79D73485; // 0x38
	::System::Single ED20FC8E23D4E137; // 0x40
	::System::Single E364E9CAEB910C0B; // 0x44
	::miHoYo::HYG::HLOD::HLODClusterState E4A1E691C4AF0F81; // 0x48
	::System::Int32 B0791DCC1CFF51C3; // 0x4C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A22DC04F01124166__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A22DC04F01124166__CTOR_OFFSET))(this);
	}

	::System::Void B36BAF7200883466()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A22DC04F01124166_B36BAF7200883466_OFFSET))(this);
	}

	::System::Void BA124451DA8CEB7F(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A22DC04F01124166_BA124451DA8CEB7F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single EF0236B30880B4FD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + A22DC04F01124166_EF0236B30880B4FD_OFFSET))(this);
	}

	::Il2CppArray<::UnityEngine::Material*>* A350CEE5258C808C()
	{
		return ((::Il2CppArray<::UnityEngine::Material*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A22DC04F01124166_A350CEE5258C808C_OFFSET))(this);
	}

	::System::Void EA2AB5EB7450EB33(::System::Single E137857F053F828C, ::System::Single AFD5C6E23FE127FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + A22DC04F01124166_EA2AB5EB7450EB33_OFFSET))(this, E137857F053F828C, AFD5C6E23FE127FA);
	}

	::System::Boolean E45187AA0FCB3AC9()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A22DC04F01124166_E45187AA0FCB3AC9_OFFSET))(this);
	}

	::System::Boolean AD948DD7FCCA0CD5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A22DC04F01124166_AD948DD7FCCA0CD5_OFFSET))(this);
	}

	::System::Boolean BA9ED1AB2C889F55(::System::Single E137857F053F828C, ::System::Single AFD5C6E23FE127FA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + A22DC04F01124166_BA9ED1AB2C889F55_OFFSET))(this, E137857F053F828C, AFD5C6E23FE127FA);
	}

	::System::Void BFEAF58C4C8F8A72(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A22DC04F01124166_BFEAF58C4C8F8A72_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single A2F7C19516566A20()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + A22DC04F01124166_A2F7C19516566A20_OFFSET))(this);
	}

	::System::Void ED4A925C05B9063B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A22DC04F01124166_ED4A925C05B9063B_OFFSET))(this);
	}

	::System::Void B1B6B59075CAB4A0(::System::Boolean A1C40090928E984D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A22DC04F01124166_B1B6B59075CAB4A0_OFFSET))(this, A1C40090928E984D);
	}

	::System::Void FF232251FC799B43()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A22DC04F01124166_FF232251FC799B43_OFFSET))(this);
	}

	::System::Void F904819BD0DA1DF4(::UnityEngine::Transform* EF161BAA3C9EB0E2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + A22DC04F01124166_F904819BD0DA1DF4_OFFSET))(this, EF161BAA3C9EB0E2);
	}
};
