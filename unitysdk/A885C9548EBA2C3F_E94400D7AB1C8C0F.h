#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class MemoryI32Cell; }
namespace Proto { class MemoryU32Cell; }
namespace Proto { class MemoryU64Cell; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Func_1; }

#define A885C9548EBA2C3F_E94400D7AB1C8C0F_B20CCB282D46DD44_OFFSET UNITYSDK_OFFSET(0x9E91240)
#define A885C9548EBA2C3F_E94400D7AB1C8C0F_B86153888722E059_OFFSET UNITYSDK_OFFSET(0x9E912B0)
#define A885C9548EBA2C3F_E94400D7AB1C8C0F_B9600E3B32D372B1_OFFSET UNITYSDK_OFFSET(0x9E91300)
#define A885C9548EBA2C3F_E94400D7AB1C8C0F_BA783EC65729F356_OFFSET UNITYSDK_OFFSET(0x9E91260)
#define A885C9548EBA2C3F_E94400D7AB1C8C0F_BECB5FD590E1146D_OFFSET UNITYSDK_OFFSET(0x9E91210)
#define A885C9548EBA2C3F_E94400D7AB1C8C0F_F41A74898CB66209_OFFSET UNITYSDK_OFFSET(0x9E91250)
#define A885C9548EBA2C3F_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x9E911C0)
#define A885C9548EBA2C3F_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x9E91200)

inline static constexpr unsigned int A885C9548EBA2C3F_E94400D7AB1C8C0F_TypeDefinitionIndex = 23223;

class A885C9548EBA2C3F_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_1<::System::UInt64>** StaticGet_F7A570AC7E45875D()
	{
		return (::System::Action_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(A885C9548EBA2C3F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x93C8, 2);
	}
	static ::System::Comparison_1<::Proto::MemoryI32Cell*>** StaticGet_BD1DA8931D65B2A9()
	{
		return (::System::Comparison_1<::Proto::MemoryI32Cell*>**)Il2CppClass::FromTypeDefinitionIndex(A885C9548EBA2C3F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x93D0, 2);
	}
	static ::A885C9548EBA2C3F_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::A885C9548EBA2C3F_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(A885C9548EBA2C3F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x93D8, 2);
	}
	static ::System::Action** StaticGet_BED9D31E4E5484DC()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(A885C9548EBA2C3F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x93E0, 2);
	}
	static ::System::Func_1<::System::String*>** StaticGet_B9F5004F85365ED7()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(A885C9548EBA2C3F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x93E8, 2);
	}
	static ::System::Comparison_1<::Proto::MemoryU64Cell*>** StaticGet_F1615DC8E0E65A88()
	{
		return (::System::Comparison_1<::Proto::MemoryU64Cell*>**)Il2CppClass::FromTypeDefinitionIndex(A885C9548EBA2C3F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x93F0, 2);
	}
	static ::System::Comparison_1<::Proto::MemoryU32Cell*>** StaticGet_B61E63D8E0637D13()
	{
		return (::System::Comparison_1<::Proto::MemoryU32Cell*>**)Il2CppClass::FromTypeDefinitionIndex(A885C9548EBA2C3F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x93F8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A885C9548EBA2C3F_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A885C9548EBA2C3F_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::String* BECB5FD590E1146D()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A885C9548EBA2C3F_E94400D7AB1C8C0F_BECB5FD590E1146D_OFFSET))(this);
	}

	::System::Void B20CCB282D46DD44()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A885C9548EBA2C3F_E94400D7AB1C8C0F_B20CCB282D46DD44_OFFSET))(this);
	}

	::System::Void F41A74898CB66209(::System::UInt64 A798D77589A1327C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A885C9548EBA2C3F_E94400D7AB1C8C0F_F41A74898CB66209_OFFSET))(this, A798D77589A1327C);
	}

	::System::Int32 BA783EC65729F356(::Proto::MemoryI32Cell* B0EACAF61500F05F, ::Proto::MemoryI32Cell* B4EED2B247A460CF)
	{
		return ((::System::Int32(*)(::PVOID, ::Proto::MemoryI32Cell*, ::Proto::MemoryI32Cell*))((::PBYTE)hIl2Cpp + A885C9548EBA2C3F_E94400D7AB1C8C0F_BA783EC65729F356_OFFSET))(this, B0EACAF61500F05F, B4EED2B247A460CF);
	}

	::System::Int32 B86153888722E059(::Proto::MemoryU32Cell* B0EACAF61500F05F, ::Proto::MemoryU32Cell* B4EED2B247A460CF)
	{
		return ((::System::Int32(*)(::PVOID, ::Proto::MemoryU32Cell*, ::Proto::MemoryU32Cell*))((::PBYTE)hIl2Cpp + A885C9548EBA2C3F_E94400D7AB1C8C0F_B86153888722E059_OFFSET))(this, B0EACAF61500F05F, B4EED2B247A460CF);
	}

	::System::Int32 B9600E3B32D372B1(::Proto::MemoryU64Cell* B0EACAF61500F05F, ::Proto::MemoryU64Cell* B4EED2B247A460CF)
	{
		return ((::System::Int32(*)(::PVOID, ::Proto::MemoryU64Cell*, ::Proto::MemoryU64Cell*))((::PBYTE)hIl2Cpp + A885C9548EBA2C3F_E94400D7AB1C8C0F_B9600E3B32D372B1_OFFSET))(this, B0EACAF61500F05F, B4EED2B247A460CF);
	}
};
