#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B33C6887A3104AA2.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/UnityEngine/MaterialPropertyModification.h"

class A30CD87095EDE666;
namespace System { class Object; }
namespace UnityEngine { class Material; }

#define B5AFE9E9F5D49B44_A300324985768848_OFFSET UNITYSDK_OFFSET(0x8B819D0)
#define B5AFE9E9F5D49B44_A72323DF540B72D9_OFFSET UNITYSDK_OFFSET(0x8B81640)
#define B5AFE9E9F5D49B44_AFD3AEC6E17A3ACC_OFFSET UNITYSDK_OFFSET(0x8B81DD0)
#define B5AFE9E9F5D49B44_B632CAF3D878C230_OFFSET UNITYSDK_OFFSET(0x8B816A0)
#define B5AFE9E9F5D49B44_B86422E33F208628_OFFSET UNITYSDK_OFFSET(0x8B81AF0)
#define B5AFE9E9F5D49B44__CCTOR_OFFSET UNITYSDK_OFFSET(0x8B81B00)
#define B5AFE9E9F5D49B44__CTOR_OFFSET UNITYSDK_OFFSET(0x8B81A70)

inline static constexpr unsigned int B5AFE9E9F5D49B44_TypeDefinitionIndex = 20633;

class B5AFE9E9F5D49B44 : public ::B33C6887A3104AA2
{
public:
	static ::Il2CppArray<::System::Object*>** StaticGet_B20FFDE671B455BD()
	{
		return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(B5AFE9E9F5D49B44_TypeDefinitionIndex)->GetStaticField(0x7378, 2);
	}
	static ::System::Int32* StaticGet_E43959207CFB4092()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B5AFE9E9F5D49B44_TypeDefinitionIndex)->GetStaticField(0x6168, 1);
	}
	static ::System::Int32* StaticGet_F73789C8D65AF4D6()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B5AFE9E9F5D49B44_TypeDefinitionIndex)->GetStaticField(0x616C, 1);
	}
	static ::System::Int32* StaticGet_BE88701E0E353071()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B5AFE9E9F5D49B44_TypeDefinitionIndex)->GetStaticField(0x6170, 1);
	}
	static ::System::Int32* StaticGet_EA171CDA493E62CF()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B5AFE9E9F5D49B44_TypeDefinitionIndex)->GetStaticField(0x6174, 1);
	}
	static ::System::Int32* StaticGet_AB809956CF749442()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B5AFE9E9F5D49B44_TypeDefinitionIndex)->GetStaticField(0x6178, 1);
	}
	static ::System::Int32* StaticGet_AF5CAEE4408AD07D()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B5AFE9E9F5D49B44_TypeDefinitionIndex)->GetStaticField(0x617C, 1);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5AFE9E9F5D49B44__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B5AFE9E9F5D49B44__CCTOR_OFFSET))();
	}

	::System::ReadOnlySpan_1<::System::Object*> A72323DF540B72D9()
	{
		return ((::System::ReadOnlySpan_1<::System::Object*>(*)(::PVOID))((::PBYTE)hIl2Cpp + B5AFE9E9F5D49B44_A72323DF540B72D9_OFFSET))(this);
	}

	::System::Void B632CAF3D878C230(::A30CD87095EDE666* BC6527E05AE34294, ::UnityEngine::Material* B81365029BF3C26C, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification> FD6585666F2A6A58)
	{
		return ((::System::Void(*)(::PVOID, ::A30CD87095EDE666*, ::UnityEngine::Material*, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification>))((::PBYTE)hIl2Cpp + B5AFE9E9F5D49B44_B632CAF3D878C230_OFFSET))(this, BC6527E05AE34294, B81365029BF3C26C, FD6585666F2A6A58);
	}

	::System::Void B86422E33F208628(::A30CD87095EDE666* BB578268137759BE, ::UnityEngine::Material* E69A57FE9294A46A, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification> F2529F2A3B190D25)
	{
		return ((::System::Void(*)(::PVOID, ::A30CD87095EDE666*, ::UnityEngine::Material*, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification>))((::PBYTE)hIl2Cpp + B5AFE9E9F5D49B44_B86422E33F208628_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
	}

	static ::System::Single A300324985768848(::UnityEngine::Material* F1CD1F88EA7405C7, ::System::Int32 F91819856C862CCF)
	{
		return ((::System::Single(*)(::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + B5AFE9E9F5D49B44_A300324985768848_OFFSET))(F1CD1F88EA7405C7, F91819856C862CCF);
	}

	::System::Boolean AFD3AEC6E17A3ACC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B5AFE9E9F5D49B44_AFD3AEC6E17A3ACC_OFFSET))(this);
	}
};
