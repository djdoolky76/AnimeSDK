#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define FE3FF38E4AD7AD78_E94400D7AB1C8C0F_BB614CAE028946EB_OFFSET UNITYSDK_OFFSET(0xD368780)
#define FE3FF38E4AD7AD78_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xD368730)
#define FE3FF38E4AD7AD78_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xD368770)

inline static constexpr unsigned int FE3FF38E4AD7AD78_E94400D7AB1C8C0F_TypeDefinitionIndex = 18184;

class FE3FF38E4AD7AD78_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::FE3FF38E4AD7AD78_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::FE3FF38E4AD7AD78_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(FE3FF38E4AD7AD78_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10BE8, 2);
	}
	static ::System::Func_1<::System::String*>** StaticGet_B9FEF8E155CF0626()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FE3FF38E4AD7AD78_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10BF0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FE3FF38E4AD7AD78_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE3FF38E4AD7AD78_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::String* BB614CAE028946EB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FE3FF38E4AD7AD78_E94400D7AB1C8C0F_BB614CAE028946EB_OFFSET))(this);
	}
};
