#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }

#define B4D5E3BE94279385_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0x9EDA7A0)
#define B4D5E3BE94279385_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0x9EDACB0)
#define B4D5E3BE94279385_B031EE9CD614B112_OFFSET UNITYSDK_OFFSET(0x9EDA9C0)
#define B4D5E3BE94279385_E4389C1B3053126D_OFFSET UNITYSDK_OFFSET(0x9EDAB70)
#define B4D5E3BE94279385_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x9EDA870)
#define B4D5E3BE94279385_FC786C1502893C33_OFFSET UNITYSDK_OFFSET(0x9EDACC0)
#define B4D5E3BE94279385_FD4D96739E1EEB3D_OFFSET UNITYSDK_OFFSET(0x9EDAB80)
#define B4D5E3BE94279385__CCTOR_OFFSET UNITYSDK_OFFSET(0x9EDA920)
#define B4D5E3BE94279385__CTOR_OFFSET UNITYSDK_OFFSET(0x9EDA860)

inline static constexpr unsigned int B4D5E3BE94279385_TypeDefinitionIndex = 23308;

struct alignas(8) B4D5E3BE94279385
{
	static ::System::Collections::Generic::HashSet_1<::System::UInt64>** StaticGet_A179D7BE73003D82()
	{
		return (::System::Collections::Generic::HashSet_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(B4D5E3BE94279385_TypeDefinitionIndex)->GetStaticField(0x9510, 2);
	}
	::System::Collections::Generic::HashSet_1<::System::UInt64>* A484C17404900B51; // 0x10

	::System::Void _ctor(::System::Collections::Generic::HashSet_1<::System::UInt64>* E61A506663BCBE95)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + B4D5E3BE94279385__CTOR_OFFSET))(this, E61A506663BCBE95);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B4D5E3BE94279385__CCTOR_OFFSET))();
	}

	::System::Void A2A07009606FEC3C(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + B4D5E3BE94279385_A2A07009606FEC3C_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4D5E3BE94279385_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void B031EE9CD614B112(::System::Collections::Generic::ICollection_1<::System::UInt64>* F2997B1B918BBC59)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + B4D5E3BE94279385_B031EE9CD614B112_OFFSET))(this, F2997B1B918BBC59);
	}

	::System::Int32 E4389C1B3053126D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B4D5E3BE94279385_E4389C1B3053126D_OFFSET))(this);
	}

	::System::Object* FD4D96739E1EEB3D()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4D5E3BE94279385_FD4D96739E1EEB3D_OFFSET))(this);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B4D5E3BE94279385_ADED86E8121898D5_OFFSET))(this);
	}

	::System::Boolean FC786C1502893C33(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + B4D5E3BE94279385_FC786C1502893C33_OFFSET))(this, FACD45542242DFC4);
	}
};
