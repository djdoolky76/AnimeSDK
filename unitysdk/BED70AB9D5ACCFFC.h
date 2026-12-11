#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F7FD53F7372272C1.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/UnityEngine/MaterialPropertyModification.h"

class A30CD87095EDE666;
namespace System { class Object; }
namespace UnityEngine { class Material; }

#define BED70AB9D5ACCFFC_A72323DF540B72D9_OFFSET UNITYSDK_OFFSET(0xB12A690)
#define BED70AB9D5ACCFFC_B632CAF3D878C230_OFFSET UNITYSDK_OFFSET(0xB12A750)
#define BED70AB9D5ACCFFC_B86422E33F208628_OFFSET UNITYSDK_OFFSET(0xB12A9D0)
#define BED70AB9D5ACCFFC_E78A37EFF455EFFF_OFFSET UNITYSDK_OFFSET(0xB12A710)
#define BED70AB9D5ACCFFC_F8C1E8606EF1FACF_OFFSET UNITYSDK_OFFSET(0xB12A400)
#define BED70AB9D5ACCFFC__CCTOR_OFFSET UNITYSDK_OFFSET(0xB12A550)
#define BED70AB9D5ACCFFC__CTOR_OFFSET UNITYSDK_OFFSET(0xB12A720)

inline static constexpr unsigned int BED70AB9D5ACCFFC_TypeDefinitionIndex = 6423;

class BED70AB9D5ACCFFC : public ::F7FD53F7372272C1
{
public:
	static ::Il2CppArray<::System::Object*>** StaticGet_B20FFDE671B455BD()
	{
		return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BED70AB9D5ACCFFC_TypeDefinitionIndex)->GetStaticField(0xBBA8, 2);
	}
	static ::System::Int32* StaticGet_EF4901AAAF7A0540()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BED70AB9D5ACCFFC_TypeDefinitionIndex)->GetStaticField(0x7C54, 1);
	}
	static ::System::Int32* StaticGet_E7ED12F1E97CFACE()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BED70AB9D5ACCFFC_TypeDefinitionIndex)->GetStaticField(0x7C58, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BED70AB9D5ACCFFC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BED70AB9D5ACCFFC__CTOR_OFFSET))(this);
	}

	::UnityEngine::Material* F8C1E8606EF1FACF(::UnityEngine::Material* F1CD1F88EA7405C7)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + BED70AB9D5ACCFFC_F8C1E8606EF1FACF_OFFSET))(this, F1CD1F88EA7405C7);
	}

	::System::ReadOnlySpan_1<::System::Object*> A72323DF540B72D9()
	{
		return ((::System::ReadOnlySpan_1<::System::Object*>(*)(::PVOID))((::PBYTE)hIl2Cpp + BED70AB9D5ACCFFC_A72323DF540B72D9_OFFSET))(this);
	}

	::UnityEngine::Material* E78A37EFF455EFFF(::UnityEngine::Material* BB578268137759BE)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + BED70AB9D5ACCFFC_E78A37EFF455EFFF_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B632CAF3D878C230(::A30CD87095EDE666* BC6527E05AE34294, ::UnityEngine::Material* B81365029BF3C26C, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification> FD6585666F2A6A58)
	{
		return ((::System::Void(*)(::PVOID, ::A30CD87095EDE666*, ::UnityEngine::Material*, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification>))((::PBYTE)hIl2Cpp + BED70AB9D5ACCFFC_B632CAF3D878C230_OFFSET))(this, BC6527E05AE34294, B81365029BF3C26C, FD6585666F2A6A58);
	}

	::System::Void B86422E33F208628(::A30CD87095EDE666* BB578268137759BE, ::UnityEngine::Material* E69A57FE9294A46A, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification> F2529F2A3B190D25)
	{
		return ((::System::Void(*)(::PVOID, ::A30CD87095EDE666*, ::UnityEngine::Material*, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification>))((::PBYTE)hIl2Cpp + BED70AB9D5ACCFFC_B86422E33F208628_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
	}
};
