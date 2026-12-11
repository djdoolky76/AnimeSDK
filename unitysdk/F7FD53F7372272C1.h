#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B33C6887A3104AA2.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/UnityEngine/MaterialPropertyModification.h"

class A30CD87095EDE666;
namespace System { class Object; }
namespace UnityEngine { class Material; }

#define F7FD53F7372272C1_A72323DF540B72D9_OFFSET UNITYSDK_OFFSET(0xCA16910)
#define F7FD53F7372272C1_AFD3AEC6E17A3ACC_OFFSET UNITYSDK_OFFSET(0xCA166F0)
#define F7FD53F7372272C1_B632CAF3D878C230_OFFSET UNITYSDK_OFFSET(0xCA16980)
#define F7FD53F7372272C1_B86422E33F208628_OFFSET UNITYSDK_OFFSET(0xCA16970)
#define F7FD53F7372272C1__CCTOR_OFFSET UNITYSDK_OFFSET(0xCA16700)
#define F7FD53F7372272C1__CTOR_OFFSET UNITYSDK_OFFSET(0xCA16900)

inline static constexpr unsigned int F7FD53F7372272C1_TypeDefinitionIndex = 15241;

class F7FD53F7372272C1 : public ::B33C6887A3104AA2
{
public:
	static ::Il2CppArray<::System::Object*>** StaticGet_A6B6DEAF2A009EB1()
	{
		return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(F7FD53F7372272C1_TypeDefinitionIndex)->GetStaticField(0xBBF8, 2);
	}
	static ::System::Int32* StaticGet_AB809956CF749442()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F7FD53F7372272C1_TypeDefinitionIndex)->GetStaticField(0x7C7C, 1);
	}
	static ::System::Int32* StaticGet_E24E30EC81FCF03B()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F7FD53F7372272C1_TypeDefinitionIndex)->GetStaticField(0x7C80, 1);
	}
	static ::System::Int32* StaticGet_F9DB1927789EAD6B()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F7FD53F7372272C1_TypeDefinitionIndex)->GetStaticField(0x7C84, 1);
	}
	static ::System::Int32* StaticGet_ED3A7B9E7902740C()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F7FD53F7372272C1_TypeDefinitionIndex)->GetStaticField(0x7C88, 1);
	}
	static ::System::Int32* StaticGet_E43959207CFB4092()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F7FD53F7372272C1_TypeDefinitionIndex)->GetStaticField(0x7C8C, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F7FD53F7372272C1__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7FD53F7372272C1__CTOR_OFFSET))(this);
	}

	::System::Boolean AFD3AEC6E17A3ACC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F7FD53F7372272C1_AFD3AEC6E17A3ACC_OFFSET))(this);
	}

	::System::ReadOnlySpan_1<::System::Object*> A72323DF540B72D9()
	{
		return ((::System::ReadOnlySpan_1<::System::Object*>(*)(::PVOID))((::PBYTE)hIl2Cpp + F7FD53F7372272C1_A72323DF540B72D9_OFFSET))(this);
	}

	::System::Void B86422E33F208628(::A30CD87095EDE666* BB578268137759BE, ::UnityEngine::Material* E69A57FE9294A46A, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification> F2529F2A3B190D25)
	{
		return ((::System::Void(*)(::PVOID, ::A30CD87095EDE666*, ::UnityEngine::Material*, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification>))((::PBYTE)hIl2Cpp + F7FD53F7372272C1_B86422E33F208628_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
	}

	::System::Void B632CAF3D878C230(::A30CD87095EDE666* BC6527E05AE34294, ::UnityEngine::Material* B81365029BF3C26C, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification> FD6585666F2A6A58)
	{
		return ((::System::Void(*)(::PVOID, ::A30CD87095EDE666*, ::UnityEngine::Material*, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification>))((::PBYTE)hIl2Cpp + F7FD53F7372272C1_B632CAF3D878C230_OFFSET))(this, BC6527E05AE34294, B81365029BF3C26C, FD6585666F2A6A58);
	}
};
