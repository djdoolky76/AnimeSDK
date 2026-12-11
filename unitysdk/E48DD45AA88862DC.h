#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B33C6887A3104AA2.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/UnityEngine/MaterialPropertyModification.h"

class A30CD87095EDE666;
namespace System { class Object; }
namespace UnityEngine { class Material; }

#define E48DD45AA88862DC_A72323DF540B72D9_OFFSET UNITYSDK_OFFSET(0xA0B3F80)
#define E48DD45AA88862DC_AFD3AEC6E17A3ACC_OFFSET UNITYSDK_OFFSET(0xA0B40D0)
#define E48DD45AA88862DC_B632CAF3D878C230_OFFSET UNITYSDK_OFFSET(0xA0B3D30)
#define E48DD45AA88862DC_B86422E33F208628_OFFSET UNITYSDK_OFFSET(0xA0B3F70)
#define E48DD45AA88862DC__CCTOR_OFFSET UNITYSDK_OFFSET(0xA0B3FE0)
#define E48DD45AA88862DC__CTOR_OFFSET UNITYSDK_OFFSET(0xA0B3EF0)

inline static constexpr unsigned int E48DD45AA88862DC_TypeDefinitionIndex = 2640;

class E48DD45AA88862DC : public ::B33C6887A3104AA2
{
public:
	static ::Il2CppArray<::System::Object*>** StaticGet_B20FFDE671B455BD()
	{
		return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(E48DD45AA88862DC_TypeDefinitionIndex)->GetStaticField(0x9878, 2);
	}
	static ::System::Int32* StaticGet_B686E94A52367559()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E48DD45AA88862DC_TypeDefinitionIndex)->GetStaticField(0x6EF4, 1);
	}
	static ::System::Int32* StaticGet_ED3A7B9E7902740C()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E48DD45AA88862DC_TypeDefinitionIndex)->GetStaticField(0x6EF8, 1);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E48DD45AA88862DC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E48DD45AA88862DC__CCTOR_OFFSET))();
	}

	::System::Void B632CAF3D878C230(::A30CD87095EDE666* BC6527E05AE34294, ::UnityEngine::Material* B81365029BF3C26C, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification> FD6585666F2A6A58)
	{
		return ((::System::Void(*)(::PVOID, ::A30CD87095EDE666*, ::UnityEngine::Material*, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification>))((::PBYTE)hIl2Cpp + E48DD45AA88862DC_B632CAF3D878C230_OFFSET))(this, BC6527E05AE34294, B81365029BF3C26C, FD6585666F2A6A58);
	}

	::System::Void B86422E33F208628(::A30CD87095EDE666* BB578268137759BE, ::UnityEngine::Material* E69A57FE9294A46A, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification> F2529F2A3B190D25)
	{
		return ((::System::Void(*)(::PVOID, ::A30CD87095EDE666*, ::UnityEngine::Material*, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification>))((::PBYTE)hIl2Cpp + E48DD45AA88862DC_B86422E33F208628_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
	}

	::System::ReadOnlySpan_1<::System::Object*> A72323DF540B72D9()
	{
		return ((::System::ReadOnlySpan_1<::System::Object*>(*)(::PVOID))((::PBYTE)hIl2Cpp + E48DD45AA88862DC_A72323DF540B72D9_OFFSET))(this);
	}

	::System::Boolean AFD3AEC6E17A3ACC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E48DD45AA88862DC_AFD3AEC6E17A3ACC_OFFSET))(this);
	}
};
