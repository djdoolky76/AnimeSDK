#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class BatchRendererGroup; }

#define BE195F848B50D1F7_AA8AD4D7D9FB5407_OFFSET UNITYSDK_OFFSET(0xCD16060)
#define BE195F848B50D1F7_AB2F0BE0E08C1506_OFFSET UNITYSDK_OFFSET(0xCD15740)
#define BE195F848B50D1F7_BB126F5207A0F9B7_OFFSET UNITYSDK_OFFSET(0xCD162F0)
#define BE195F848B50D1F7_BC7CD9A8C78D07B9_OFFSET UNITYSDK_OFFSET(0xCD162C0)
#define BE195F848B50D1F7_BD656DA4318E969C_OFFSET UNITYSDK_OFFSET(0xCD16220)
#define BE195F848B50D1F7_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xCD15BE0)
#define BE195F848B50D1F7_E0FCA1F9A22823C5_OFFSET UNITYSDK_OFFSET(0xCD16200)
#define BE195F848B50D1F7_E9A1AACC61DCF92A_OFFSET UNITYSDK_OFFSET(0xCD16100)
#define BE195F848B50D1F7_EA3639D1D4747A71_OFFSET UNITYSDK_OFFSET(0xCD16210)
#define BE195F848B50D1F7_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xCD15DB0)
#define BE195F848B50D1F7_F8ACB0E853C0E0A8_OFFSET UNITYSDK_OFFSET(0xCD162D0)
#define BE195F848B50D1F7__CCTOR_OFFSET UNITYSDK_OFFSET(0xCD155D0)
#define BE195F848B50D1F7__CTOR_OFFSET UNITYSDK_OFFSET(0xCD162E0)

inline static constexpr unsigned int BE195F848B50D1F7_TypeDefinitionIndex = 16094;

class BE195F848B50D1F7 : public ::miHoYo::HYG::GlobalManager
{
public:
	static ::Il2CppArray<::Il2CppArray<::System::String*>*>** StaticGet_BCCECFE412702F49()
	{
		return (::Il2CppArray<::Il2CppArray<::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(BE195F848B50D1F7_TypeDefinitionIndex)->GetStaticField(0x7370, 2);
	}
	static ::System::Int32* StaticGet_A6D9F8EDECB5D0E7()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BE195F848B50D1F7_TypeDefinitionIndex)->GetStaticField(0x615C, 1);
	}
	static ::System::Int32* StaticGet_EDECCB29C81D6961()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BE195F848B50D1F7_TypeDefinitionIndex)->GetStaticField(0x6160, 1);
	}
	static ::System::Boolean* StaticGet_AC1C7582A7C76FBA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BE195F848B50D1F7_TypeDefinitionIndex)->GetStaticField(0x6164, 1);
	}
	static ::System::Boolean* StaticGet_F6598EB5F2CF41D9()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BE195F848B50D1F7_TypeDefinitionIndex)->GetStaticField(0x6165, 1);
	}
	::UnityEngine::Material* E20766E46375552A; // 0x18
	::UnityEngine::Rendering::BatchRendererGroup* F9688214F4A5B229; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BE195F848B50D1F7__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE195F848B50D1F7__CTOR_OFFSET))(this);
	}

	::System::Void AB2F0BE0E08C1506()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE195F848B50D1F7_AB2F0BE0E08C1506_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE195F848B50D1F7_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE195F848B50D1F7_F86C5D467503C278_OFFSET))(this);
	}

	static ::System::Void E0FCA1F9A22823C5(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BE195F848B50D1F7_E0FCA1F9A22823C5_OFFSET))(E195662459BB85EA);
	}

	::UnityEngine::Rendering::BatchRendererGroup* EA3639D1D4747A71()
	{
		return ((::UnityEngine::Rendering::BatchRendererGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE195F848B50D1F7_EA3639D1D4747A71_OFFSET))(this);
	}

	::System::Void BD656DA4318E969C(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BE195F848B50D1F7_BD656DA4318E969C_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void BC7CD9A8C78D07B9(::System::Int32 BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BE195F848B50D1F7_BC7CD9A8C78D07B9_OFFSET))(this, BB578268137759BE);
	}

	::System::Void AA8AD4D7D9FB5407()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE195F848B50D1F7_AA8AD4D7D9FB5407_OFFSET))(this);
	}

	static ::System::Boolean F8ACB0E853C0E0A8()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BE195F848B50D1F7_F8ACB0E853C0E0A8_OFFSET))();
	}

	static ::System::Boolean E9A1AACC61DCF92A(::Il2CppArray<::Il2CppArray<::System::String*>*>* B0F5007537C0EA1A)
	{
		return ((::System::Boolean(*)(::Il2CppArray<::Il2CppArray<::System::String*>*>*))((::PBYTE)hIl2Cpp + BE195F848B50D1F7_E9A1AACC61DCF92A_OFFSET))(B0F5007537C0EA1A);
	}

	static ::UnityEngine::Material* BB126F5207A0F9B7(::UnityEngine::Material* B81365029BF3C26C)
	{
		return ((::UnityEngine::Material*(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + BE195F848B50D1F7_BB126F5207A0F9B7_OFFSET))(B81365029BF3C26C);
	}
};
