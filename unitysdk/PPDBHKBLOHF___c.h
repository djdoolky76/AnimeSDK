#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define PPDBHKBLOHF___C_BIIOOBNBHEM_OFFSET UNITYSDK_OFFSET(0x1F96CF10)
#define PPDBHKBLOHF___C_KDCFNHLKMPL_OFFSET UNITYSDK_OFFSET(0x1F96CF00)
#define PPDBHKBLOHF___C_OGMFJDOHMDM_OFFSET UNITYSDK_OFFSET(0x1F96CEF0)
#define PPDBHKBLOHF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F96CEA0)
#define PPDBHKBLOHF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1F96CEE0)

inline static constexpr unsigned int PPDBHKBLOHF___c_TypeDefinitionIndex = 63989;

class PPDBHKBLOHF___c : public ::System::Object
{
public:
	static ::System::Func_2<::UnityEngine::Vector3, ::System::Single>** StaticGet___9__15_1()
	{
		return (::System::Func_2<::UnityEngine::Vector3, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(PPDBHKBLOHF___c_TypeDefinitionIndex)->GetStaticField(0x3CF30);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PPDBHKBLOHF___c_TypeDefinitionIndex)->GetStaticField(0x3CF38);
	}
	static ::System::Func_2<::UnityEngine::Vector3, ::System::Single>** StaticGet___9__15_2()
	{
		return (::System::Func_2<::UnityEngine::Vector3, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(PPDBHKBLOHF___c_TypeDefinitionIndex)->GetStaticField(0x3CF40);
	}
	static ::System::Func_2<::UnityEngine::Vector3, ::System::Single>** StaticGet___9__15_0()
	{
		return (::System::Func_2<::UnityEngine::Vector3, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(PPDBHKBLOHF___c_TypeDefinitionIndex)->GetStaticField(0x3CF48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PPDBHKBLOHF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDBHKBLOHF___C__CTOR_OFFSET))(this);
	}

	::System::Single OGMFJDOHMDM(::UnityEngine::Vector3 JEGKHPIFEKD)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PPDBHKBLOHF___C_OGMFJDOHMDM_OFFSET))(this, JEGKHPIFEKD);
	}

	::System::Single KDCFNHLKMPL(::UnityEngine::Vector3 JEGKHPIFEKD)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PPDBHKBLOHF___C_KDCFNHLKMPL_OFFSET))(this, JEGKHPIFEKD);
	}

	::System::Single BIIOOBNBHEM(::UnityEngine::Vector3 JEGKHPIFEKD)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PPDBHKBLOHF___C_BIIOOBNBHEM_OFFSET))(this, JEGKHPIFEKD);
	}
};
