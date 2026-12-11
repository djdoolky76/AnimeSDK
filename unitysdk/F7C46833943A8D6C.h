#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B6CE426EFED4D773;
class F7C46833943A8D6C_B700B5A128CB4F25;
class F7C46833943A8D6C_FAAF9307BDEDC94D;
namespace UnityEngine { class ReflectionProbe; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define F7C46833943A8D6C_BAB411EDB02594DF_OFFSET UNITYSDK_OFFSET(0x13CAFE70)
#define F7C46833943A8D6C_E76B4ACE44349AFD_OFFSET UNITYSDK_OFFSET(0x13CAFDD0)
#define F7C46833943A8D6C_E9CF6F4AE2B7166E_OFFSET UNITYSDK_OFFSET(0x13CB0010)
#define F7C46833943A8D6C_F5474D4E99F41674_OFFSET UNITYSDK_OFFSET(0x13CAFD80)
#define F7C46833943A8D6C_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x13CAFD10)
#define F7C46833943A8D6C_FEF3FECA0ACD3EB1_OFFSET UNITYSDK_OFFSET(0x13CB0170)
#define F7C46833943A8D6C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CAFD70)

inline static constexpr unsigned int F7C46833943A8D6C_TypeDefinitionIndex = 61321;

class F7C46833943A8D6C : public ::System::Object
{
public:
	static ::F7C46833943A8D6C_B700B5A128CB4F25** StaticGet_B968B06CFDDD676D()
	{
		return (::F7C46833943A8D6C_B700B5A128CB4F25**)Il2CppClass::FromTypeDefinitionIndex(F7C46833943A8D6C_TypeDefinitionIndex)->GetStaticField(0xA320, 2);
	}
	static ::F7C46833943A8D6C_FAAF9307BDEDC94D** StaticGet_A3ED930197F8C856()
	{
		return (::F7C46833943A8D6C_FAAF9307BDEDC94D**)Il2CppClass::FromTypeDefinitionIndex(F7C46833943A8D6C_TypeDefinitionIndex)->GetStaticField(0xA328, 2);
	}
	static ::System::Int32* StaticGet_ABBD015F7713434E()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F7C46833943A8D6C_TypeDefinitionIndex)->GetStaticField(0x7428, 1);
	}
	static ::System::Boolean* StaticGet_B865175168F104F3()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F7C46833943A8D6C_TypeDefinitionIndex)->GetStaticField(0x742C, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F7C46833943A8D6C__CCTOR_OFFSET))();
	}

	static ::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F7C46833943A8D6C_F9F7B2FD87445509_OFFSET))();
	}

	static ::System::Void F5474D4E99F41674(::System::Boolean A9205E5DE7E060AE)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + F7C46833943A8D6C_F5474D4E99F41674_OFFSET))(A9205E5DE7E060AE);
	}

	static ::System::Void E76B4ACE44349AFD(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::B6CE426EFED4D773* A546F8ECDE6F0EBB)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::B6CE426EFED4D773*))((::PBYTE)hIl2Cpp + F7C46833943A8D6C_E76B4ACE44349AFD_OFFSET))(BA7C6ED53DB25D8F, A546F8ECDE6F0EBB);
	}

	static ::System::Boolean BAB411EDB02594DF(::UnityEngine::ReflectionProbe* BE0B2D81074A31AD)
	{
		return ((::System::Boolean(*)(::UnityEngine::ReflectionProbe*))((::PBYTE)hIl2Cpp + F7C46833943A8D6C_BAB411EDB02594DF_OFFSET))(BE0B2D81074A31AD);
	}

	static ::System::Void E9CF6F4AE2B7166E(::UnityEngine::ReflectionProbe* BE0B2D81074A31AD)
	{
		return ((::System::Void(*)(::UnityEngine::ReflectionProbe*))((::PBYTE)hIl2Cpp + F7C46833943A8D6C_E9CF6F4AE2B7166E_OFFSET))(BE0B2D81074A31AD);
	}

	static ::System::Boolean FEF3FECA0ACD3EB1(::UnityEngine::ReflectionProbe* BE0B2D81074A31AD, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::B6CE426EFED4D773*& A546F8ECDE6F0EBB)
	{
		return ((::System::Boolean(*)(::UnityEngine::ReflectionProbe*, ::UnityEngine::Rendering::CommandBuffer*, ::B6CE426EFED4D773*&))((::PBYTE)hIl2Cpp + F7C46833943A8D6C_FEF3FECA0ACD3EB1_OFFSET))(BE0B2D81074A31AD, BA7C6ED53DB25D8F, A546F8ECDE6F0EBB);
	}
};
