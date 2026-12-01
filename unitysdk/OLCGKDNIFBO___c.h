#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define OLCGKDNIFBO___C_JFHNAAGDCJO_OFFSET UNITYSDK_OFFSET(0x19581A00)
#define OLCGKDNIFBO___C_LOGMFCOFKCG_OFFSET UNITYSDK_OFFSET(0x195819F0)
#define OLCGKDNIFBO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x195819A0)
#define OLCGKDNIFBO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x195819E0)

inline static constexpr unsigned int OLCGKDNIFBO___c_TypeDefinitionIndex = 41126;

class OLCGKDNIFBO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OLCGKDNIFBO___c_TypeDefinitionIndex)->GetStaticField(0x4E8F0);
	}
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Int32>, ::System::Boolean>** StaticGet___9__5_0()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Int32>, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(OLCGKDNIFBO___c_TypeDefinitionIndex)->GetStaticField(0x4E8F8);
	}
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Int32>, ::System::String*>** StaticGet___9__5_1()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Int32>, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(OLCGKDNIFBO___c_TypeDefinitionIndex)->GetStaticField(0x4E900);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OLCGKDNIFBO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO___C__CTOR_OFFSET))(this);
	}

	::System::String* LOGMFCOFKCG(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Int32> MBLLAOFKAOI)
	{
		return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Int32>))((::PBYTE)hIl2Cpp + OLCGKDNIFBO___C_LOGMFCOFKCG_OFFSET))(this, MBLLAOFKAOI);
	}

	::System::Boolean JFHNAAGDCJO(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Int32> MBLLAOFKAOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Int32>))((::PBYTE)hIl2Cpp + OLCGKDNIFBO___C_JFHNAAGDCJO_OFFSET))(this, MBLLAOFKAOI);
	}
};
