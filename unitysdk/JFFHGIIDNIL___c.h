#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGBKDFNOMDI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define JFFHGIIDNIL___C_FFHGNHNHLPF_OFFSET UNITYSDK_OFFSET(0x1486D810)
#define JFFHGIIDNIL___C_ODOPEOOHDHH_OFFSET UNITYSDK_OFFSET(0x1486D870)
#define JFFHGIIDNIL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1486D7C0)
#define JFFHGIIDNIL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1486D800)

inline static constexpr unsigned int JFFHGIIDNIL___c_TypeDefinitionIndex = 56455;

class JFFHGIIDNIL___c : public ::System::Object
{
public:
	static ::System::Func_2<::FGBKDFNOMDI, ::UnityEngine::Vector3>** StaticGet___9__16_1()
	{
		return (::System::Func_2<::FGBKDFNOMDI, ::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(JFFHGIIDNIL___c_TypeDefinitionIndex)->GetStaticField(0x48E60);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JFFHGIIDNIL___c_TypeDefinitionIndex)->GetStaticField(0x48E68);
	}
	static ::System::Func_2<::FGBKDFNOMDI, ::UnityEngine::Vector3>** StaticGet___9__16_0()
	{
		return (::System::Func_2<::FGBKDFNOMDI, ::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(JFFHGIIDNIL___c_TypeDefinitionIndex)->GetStaticField(0x48E70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JFFHGIIDNIL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFHGIIDNIL___C__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 FFHGNHNHLPF(::FGBKDFNOMDI FEJGHKDKIIL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::FGBKDFNOMDI))((::PBYTE)hIl2Cpp + JFFHGIIDNIL___C_FFHGNHNHLPF_OFFSET))(this, FEJGHKDKIIL);
	}

	::UnityEngine::Vector3 ODOPEOOHDHH(::FGBKDFNOMDI FEJGHKDKIIL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::FGBKDFNOMDI))((::PBYTE)hIl2Cpp + JFFHGIIDNIL___C_ODOPEOOHDHH_OFFSET))(this, FEJGHKDKIIL);
	}
};
