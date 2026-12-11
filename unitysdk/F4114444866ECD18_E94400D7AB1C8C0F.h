#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Predicate_1; }

#define F4114444866ECD18_E94400D7AB1C8C0F_F7BA29375C6853A8_OFFSET UNITYSDK_OFFSET(0xBB28850)
#define F4114444866ECD18_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xBB28800)
#define F4114444866ECD18_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xBB28840)

inline static constexpr unsigned int F4114444866ECD18_E94400D7AB1C8C0F_TypeDefinitionIndex = 9944;

class F4114444866ECD18_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::F4114444866ECD18_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::F4114444866ECD18_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(F4114444866ECD18_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCFA0, 2);
	}
	static ::System::Predicate_1<::System::String*>** StaticGet_BA3373B596AF2D24()
	{
		return (::System::Predicate_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(F4114444866ECD18_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCFA8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F4114444866ECD18_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4114444866ECD18_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Boolean F7BA29375C6853A8(::System::String* AFE21B5EA2CE9E97)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F4114444866ECD18_E94400D7AB1C8C0F_F7BA29375C6853A8_OFFSET))(this, AFE21B5EA2CE9E97);
	}
};
