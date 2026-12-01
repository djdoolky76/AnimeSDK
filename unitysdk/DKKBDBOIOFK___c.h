#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
template <typename T> class HLGDDPACMML_1;

#define DKKBDBOIOFK___C_BFDKLKEEOEA_OFFSET UNITYSDK_OFFSET(0x1AE84380)
#define DKKBDBOIOFK___C_BOJJLDBLOOJ_OFFSET UNITYSDK_OFFSET(0x1AE84560)
#define DKKBDBOIOFK___C_LHNMMIIBEMD_OFFSET UNITYSDK_OFFSET(0x1AE84480)
#define DKKBDBOIOFK___C_LNMMBDKFBGK_OFFSET UNITYSDK_OFFSET(0x1AE84640)
#define DKKBDBOIOFK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AE84330)
#define DKKBDBOIOFK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE84370)

inline static constexpr unsigned int DKKBDBOIOFK___c_TypeDefinitionIndex = 51908;

class DKKBDBOIOFK___c : public ::System::Object
{
public:
	static ::System::Func_3<::System::Single, ::HLGDDPACMML_1<::System::Single>*, ::System::Single>** StaticGet___9__31_3()
	{
		return (::System::Func_3<::System::Single, ::HLGDDPACMML_1<::System::Single>*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(DKKBDBOIOFK___c_TypeDefinitionIndex)->GetStaticField(0x52EB0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DKKBDBOIOFK___c_TypeDefinitionIndex)->GetStaticField(0x52EB8);
	}
	static ::System::Func_3<::System::Single, ::HLGDDPACMML_1<::UnityEngine::Vector2>*, ::UnityEngine::Vector2>** StaticGet___9__31_2()
	{
		return (::System::Func_3<::System::Single, ::HLGDDPACMML_1<::UnityEngine::Vector2>*, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(DKKBDBOIOFK___c_TypeDefinitionIndex)->GetStaticField(0x52EC0);
	}
	static ::System::Func_3<::System::Single, ::HLGDDPACMML_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3>** StaticGet___9__31_0()
	{
		return (::System::Func_3<::System::Single, ::HLGDDPACMML_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(DKKBDBOIOFK___c_TypeDefinitionIndex)->GetStaticField(0x52EC8);
	}
	static ::System::Func_3<::System::Single, ::HLGDDPACMML_1<::UnityEngine::Vector2>*, ::UnityEngine::Vector2>** StaticGet___9__31_1()
	{
		return (::System::Func_3<::System::Single, ::HLGDDPACMML_1<::UnityEngine::Vector2>*, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(DKKBDBOIOFK___c_TypeDefinitionIndex)->GetStaticField(0x52ED0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKKBDBOIOFK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKBDBOIOFK___C__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 BFDKLKEEOEA(::System::Single JIFKLPMPILA, ::HLGDDPACMML_1<::UnityEngine::Vector3>* NLIGAOIEMNM)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::HLGDDPACMML_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + DKKBDBOIOFK___C_BFDKLKEEOEA_OFFSET))(this, JIFKLPMPILA, NLIGAOIEMNM);
	}

	::UnityEngine::Vector2 LHNMMIIBEMD(::System::Single JIFKLPMPILA, ::HLGDDPACMML_1<::UnityEngine::Vector2>* NLIGAOIEMNM)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::HLGDDPACMML_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + DKKBDBOIOFK___C_LHNMMIIBEMD_OFFSET))(this, JIFKLPMPILA, NLIGAOIEMNM);
	}

	::UnityEngine::Vector2 BOJJLDBLOOJ(::System::Single JIFKLPMPILA, ::HLGDDPACMML_1<::UnityEngine::Vector2>* NLIGAOIEMNM)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::HLGDDPACMML_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + DKKBDBOIOFK___C_BOJJLDBLOOJ_OFFSET))(this, JIFKLPMPILA, NLIGAOIEMNM);
	}

	::System::Single LNMMBDKFBGK(::System::Single JIFKLPMPILA, ::HLGDDPACMML_1<::System::Single>* NLIGAOIEMNM)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::HLGDDPACMML_1<::System::Single>*))((::PBYTE)hIl2Cpp + DKKBDBOIOFK___C_LNMMBDKFBGK_OFFSET))(this, JIFKLPMPILA, NLIGAOIEMNM);
	}
};
