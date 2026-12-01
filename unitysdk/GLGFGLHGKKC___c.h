#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GLGFGLHGKKC___C_DCNKMBCHEDC_OFFSET UNITYSDK_OFFSET(0x1FB7D5F0)
#define GLGFGLHGKKC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FB7D5A0)
#define GLGFGLHGKKC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7D5E0)

inline static constexpr unsigned int GLGFGLHGKKC___c_TypeDefinitionIndex = 97464;

class GLGFGLHGKKC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GLGFGLHGKKC___c_TypeDefinitionIndex)->GetStaticField(0x56030);
	}
	static ::System::Action_1<::System::String*>** StaticGet___9__11_0()
	{
		return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GLGFGLHGKKC___c_TypeDefinitionIndex)->GetStaticField(0x56038);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLGFGLHGKKC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGFGLHGKKC___C__CTOR_OFFSET))(this);
	}

	::System::Void DCNKMBCHEDC(::System::String* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GLGFGLHGKKC___C_DCNKMBCHEDC_OFFSET))(this, CEJDBPLDPBK);
	}
};
