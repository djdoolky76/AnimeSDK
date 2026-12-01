#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define LAKHOHFOLNF_ILBOBNPMDOJ___C_BFOIGEEOINM_OFFSET UNITYSDK_OFFSET(0x17E984B0)
#define LAKHOHFOLNF_ILBOBNPMDOJ___C_HGEBBNIBGGH_OFFSET UNITYSDK_OFFSET(0x17E98490)
#define LAKHOHFOLNF_ILBOBNPMDOJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E98440)
#define LAKHOHFOLNF_ILBOBNPMDOJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17E98480)

inline static constexpr unsigned int LAKHOHFOLNF_ILBOBNPMDOJ___c_TypeDefinitionIndex = 85594;

class LAKHOHFOLNF_ILBOBNPMDOJ___c : public ::System::Object
{
public:
	static ::System::Func_1<::UnityEngine::Vector3>** StaticGet___9__41_9()
	{
		return (::System::Func_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(LAKHOHFOLNF_ILBOBNPMDOJ___c_TypeDefinitionIndex)->GetStaticField(0x54220);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__41_10()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LAKHOHFOLNF_ILBOBNPMDOJ___c_TypeDefinitionIndex)->GetStaticField(0x54228);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LAKHOHFOLNF_ILBOBNPMDOJ___c_TypeDefinitionIndex)->GetStaticField(0x54230);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LAKHOHFOLNF_ILBOBNPMDOJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAKHOHFOLNF_ILBOBNPMDOJ___C__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 HGEBBNIBGGH()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LAKHOHFOLNF_ILBOBNPMDOJ___C_HGEBBNIBGGH_OFFSET))(this);
	}

	::System::String* BFOIGEEOINM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAKHOHFOLNF_ILBOBNPMDOJ___C_BFOIGEEOINM_OFFSET))(this);
	}
};
