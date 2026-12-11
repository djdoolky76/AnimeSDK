#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class EditorGuid_ToStringDelegate;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define EDITORGUID_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x9C9A3A0)
#define EDITORGUID_EQUALS_2_OFFSET UNITYSDK_OFFSET(0x9C9A550)
#define EDITORGUID_EQUALS_OFFSET UNITYSDK_OFFSET(0x9C9A390)
#define EDITORGUID_GETENTITYINSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x9C9A4A0)
#define EDITORGUID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x9C9A620)
#define EDITORGUID_GET_ISALLOCATED_OFFSET UNITYSDK_OFFSET(0x9C9A1D0)
#define EDITORGUID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C9A630)
#define EDITORGUID_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x9C9A100)
#define EDITORGUID_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x9C9A890)
#define EDITORGUID_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x9C9A7D0)
#define EDITORGUID_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x9C9A2C0)
#define EDITORGUID_TOHEX_OFFSET UNITYSDK_OFFSET(0x9C9A1E0)
#define EDITORGUID_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9C9A6F0)
#define EDITORGUID_TRYCONVERTGUIDTOEDITORGUID_OFFSET UNITYSDK_OFFSET(0x9C9AA00)
#define EDITORGUID__CTOR_OFFSET UNITYSDK_OFFSET(0x9C9A6E0)
#define EDITORGUID___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9C9A7C0)

inline static constexpr unsigned int EditorGuid_TypeDefinitionIndex = 22708;

class EditorGuid : public ::System::Object
{
public:
	::System::UInt64 value; // 0x10
	::EditorGuid_ToStringDelegate* customToString; // 0x18
	::System::Action_2<::System::UInt64, ::System::UInt64>* onValueChanged; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDITORGUID__CTOR_OFFSET))(this);
	}

	static ::System::Boolean op_Equality(::EditorGuid* AFCA99D64D1661F2, ::EditorGuid* F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::EditorGuid*, ::EditorGuid*))((::PBYTE)hIl2Cpp + EDITORGUID_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}

	::System::Boolean get_isAllocated()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDITORGUID_GET_ISALLOCATED_OFFSET))(this);
	}

	::System::String* ToHex()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDITORGUID_TOHEX_OFFSET))(this);
	}

	static ::System::Boolean op_Inequality(::EditorGuid* AFCA99D64D1661F2, ::EditorGuid* F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::EditorGuid*, ::EditorGuid*))((::PBYTE)hIl2Cpp + EDITORGUID_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}

	::System::Boolean Equals(::System::UInt64 EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + EDITORGUID_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::Boolean Equals_1(::System::Object* EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EDITORGUID_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
	}

	static ::System::UInt64 GetEntityInstanceGuid(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::UInt64(*)(::System::UInt64))((::PBYTE)hIl2Cpp + EDITORGUID_GETENTITYINSTANCEGUID_OFFSET))(E195662459BB85EA);
	}

	::System::Boolean Equals_2(::EditorGuid* EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::EditorGuid*))((::PBYTE)hIl2Cpp + EDITORGUID_EQUALS_2_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDITORGUID_GETHASHCODE_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + EDITORGUID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDITORGUID_TOSTRING_OFFSET))(this);
	}

	::System::String* __iFixBaseProxy_ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDITORGUID___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
	}

	static ::EditorGuid* op_Implicit(::System::UInt64 FACD45542242DFC4)
	{
		return ((::EditorGuid*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + EDITORGUID_OP_IMPLICIT_OFFSET))(FACD45542242DFC4);
	}

	static ::System::UInt64 op_Implicit_1(::EditorGuid* FACD45542242DFC4)
	{
		return ((::System::UInt64(*)(::EditorGuid*))((::PBYTE)hIl2Cpp + EDITORGUID_OP_IMPLICIT_1_OFFSET))(FACD45542242DFC4);
	}

	static ::System::Boolean TryConvertGuidToEditorGuid(::System::UInt64 FACD45542242DFC4, ::System::UInt64& FA95480DE35F02CF)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::System::UInt64&))((::PBYTE)hIl2Cpp + EDITORGUID_TRYCONVERTGUIDTOEDITORGUID_OFFSET))(FACD45542242DFC4, FA95480DE35F02CF);
	}
};
