#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class FE041AD92262E4CB_FA8EF854AD50F081;
class FE041AD92262E4CB_SerializableRecord;
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Predicate_1; }

#define FE041AD92262E4CB_E94400D7AB1C8C0F_AA7EDEB5E328055C_OFFSET UNITYSDK_OFFSET(0xC757AB0)
#define FE041AD92262E4CB_E94400D7AB1C8C0F_B672C20948AB0286_OFFSET UNITYSDK_OFFSET(0xC757AD0)
#define FE041AD92262E4CB_E94400D7AB1C8C0F_BBEF483178900D75_OFFSET UNITYSDK_OFFSET(0xC757A90)
#define FE041AD92262E4CB_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC757A40)
#define FE041AD92262E4CB_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC757A80)

inline static constexpr unsigned int FE041AD92262E4CB_E94400D7AB1C8C0F_TypeDefinitionIndex = 14062;

class FE041AD92262E4CB_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Predicate_1<::System::Object*>** StaticGet_F27D329F562D91E3()
	{
		return (::System::Predicate_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FE041AD92262E4CB_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFA60, 2);
	}
	static ::FE041AD92262E4CB_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::FE041AD92262E4CB_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(FE041AD92262E4CB_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFA68, 2);
	}
	static ::System::Func_2<::System::Object*, ::System::Object*>** StaticGet_BC6F27D29CF1263F()
	{
		return (::System::Func_2<::System::Object*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FE041AD92262E4CB_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFA70, 2);
	}
	static ::System::Func_3<::System::Object*, ::System::Int32, ::System::ValueTuple_2<::System::Object*, ::System::Int32>>** StaticGet_EB376F4742E0176A()
	{
		return (::System::Func_3<::System::Object*, ::System::Int32, ::System::ValueTuple_2<::System::Object*, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(FE041AD92262E4CB_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFA78, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FE041AD92262E4CB_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE041AD92262E4CB_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::Object*, ::System::Int32> BBEF483178900D75(::FE041AD92262E4CB_FA8EF854AD50F081* AE218F7B6DB3A24C, ::System::Int32 A9C7618D29BF4DC0)
	{
		return ((::System::ValueTuple_2<::System::Object*, ::System::Int32>(*)(::PVOID, ::FE041AD92262E4CB_FA8EF854AD50F081*, ::System::Int32))((::PBYTE)hIl2Cpp + FE041AD92262E4CB_E94400D7AB1C8C0F_BBEF483178900D75_OFFSET))(this, AE218F7B6DB3A24C, A9C7618D29BF4DC0);
	}

	::System::Boolean AA7EDEB5E328055C(::FE041AD92262E4CB_FA8EF854AD50F081* AE218F7B6DB3A24C)
	{
		return ((::System::Boolean(*)(::PVOID, ::FE041AD92262E4CB_FA8EF854AD50F081*))((::PBYTE)hIl2Cpp + FE041AD92262E4CB_E94400D7AB1C8C0F_AA7EDEB5E328055C_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::FE041AD92262E4CB_SerializableRecord* B672C20948AB0286(::FE041AD92262E4CB_FA8EF854AD50F081* AE218F7B6DB3A24C)
	{
		return ((::FE041AD92262E4CB_SerializableRecord*(*)(::PVOID, ::FE041AD92262E4CB_FA8EF854AD50F081*))((::PBYTE)hIl2Cpp + FE041AD92262E4CB_E94400D7AB1C8C0F_B672C20948AB0286_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
