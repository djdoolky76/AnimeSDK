#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OKNIAPGKGIC;
namespace Code::Logic::Data::ScriptObject::Level { class Layer; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define NNFFMBGEOGG___C_DFOIAGDJCLI_OFFSET UNITYSDK_OFFSET(0x14105FD0)
#define NNFFMBGEOGG___C_HEONBGKIMPG_OFFSET UNITYSDK_OFFSET(0x14105FB0)
#define NNFFMBGEOGG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14105F60)
#define NNFFMBGEOGG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14105FA0)

inline static constexpr unsigned int NNFFMBGEOGG___c_TypeDefinitionIndex = 94007;

class NNFFMBGEOGG___c : public ::System::Object
{
public:
	static ::System::Func_2<::Code::Logic::Data::ScriptObject::Level::Layer*, ::OKNIAPGKGIC*>** StaticGet___9__4_1()
	{
		return (::System::Func_2<::Code::Logic::Data::ScriptObject::Level::Layer*, ::OKNIAPGKGIC*>**)Il2CppClass::FromTypeDefinitionIndex(NNFFMBGEOGG___c_TypeDefinitionIndex)->GetStaticField(0x49F60);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NNFFMBGEOGG___c_TypeDefinitionIndex)->GetStaticField(0x49F68);
	}
	static ::System::Func_2<::Code::Logic::Data::ScriptObject::Level::Layer*, ::System::Int32>** StaticGet___9__4_0()
	{
		return (::System::Func_2<::Code::Logic::Data::ScriptObject::Level::Layer*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NNFFMBGEOGG___c_TypeDefinitionIndex)->GetStaticField(0x49F70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNFFMBGEOGG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFFMBGEOGG___C__CTOR_OFFSET))(this);
	}

	::System::Int32 HEONBGKIMPG(::Code::Logic::Data::ScriptObject::Level::Layer* IDHKCLCPPFK)
	{
		return ((::System::Int32(*)(::PVOID, ::Code::Logic::Data::ScriptObject::Level::Layer*))((::PBYTE)hIl2Cpp + NNFFMBGEOGG___C_HEONBGKIMPG_OFFSET))(this, IDHKCLCPPFK);
	}

	::OKNIAPGKGIC* DFOIAGDJCLI(::Code::Logic::Data::ScriptObject::Level::Layer* IDHKCLCPPFK)
	{
		return ((::OKNIAPGKGIC*(*)(::PVOID, ::Code::Logic::Data::ScriptObject::Level::Layer*))((::PBYTE)hIl2Cpp + NNFFMBGEOGG___C_DFOIAGDJCLI_OFFSET))(this, IDHKCLCPPFK);
	}
};
