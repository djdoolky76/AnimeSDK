#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class CKLCEDICEMM;
class GBMDGBOCCGA;
class IFPCODHLMKL;
namespace System { template <typename T1, typename T2> class Converter_2; }
namespace System { template <typename T> class Predicate_1; }

#define PKPBBDALPCF___C_EEEEEHPFAOE_OFFSET UNITYSDK_OFFSET(0x1CA7EB40)
#define PKPBBDALPCF___C_GIJLGPCDNHF_OFFSET UNITYSDK_OFFSET(0x1CA7EB30)
#define PKPBBDALPCF___C_JNCAOOGHLMD_OFFSET UNITYSDK_OFFSET(0x1CA7EB10)
#define PKPBBDALPCF___C_LPLPHNPGICI_OFFSET UNITYSDK_OFFSET(0x1CA7EC50)
#define PKPBBDALPCF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CA7EAC0)
#define PKPBBDALPCF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA7EB00)

inline static constexpr unsigned int PKPBBDALPCF___c_TypeDefinitionIndex = 52566;

class PKPBBDALPCF___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean>>** StaticGet___9__45_0()
	{
		return (::System::Predicate_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean>>**)Il2CppClass::FromTypeDefinitionIndex(PKPBBDALPCF___c_TypeDefinitionIndex)->GetStaticField(0x53A80);
	}
	static ::System::Converter_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean>, ::System::Int32>** StaticGet___9__45_1()
	{
		return (::System::Converter_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean>, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PKPBBDALPCF___c_TypeDefinitionIndex)->GetStaticField(0x53A88);
	}
	static ::System::Converter_2<::GBMDGBOCCGA*, ::CKLCEDICEMM*>** StaticGet___9__104_1()
	{
		return (::System::Converter_2<::GBMDGBOCCGA*, ::CKLCEDICEMM*>**)Il2CppClass::FromTypeDefinitionIndex(PKPBBDALPCF___c_TypeDefinitionIndex)->GetStaticField(0x53A90);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PKPBBDALPCF___c_TypeDefinitionIndex)->GetStaticField(0x53A98);
	}
	static ::System::Converter_2<::IFPCODHLMKL*, ::System::Int32>** StaticGet___9__88_0()
	{
		return (::System::Converter_2<::IFPCODHLMKL*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PKPBBDALPCF___c_TypeDefinitionIndex)->GetStaticField(0x53AA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PKPBBDALPCF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBBDALPCF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 JNCAOOGHLMD(::IFPCODHLMKL* CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::IFPCODHLMKL*))((::PBYTE)hIl2Cpp + PKPBBDALPCF___C_JNCAOOGHLMD_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Int32 GIJLGPCDNHF(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean> CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean>))((::PBYTE)hIl2Cpp + PKPBBDALPCF___C_GIJLGPCDNHF_OFFSET))(this, CLNKAKKJGIA);
	}

	::CKLCEDICEMM* EEEEEHPFAOE(::GBMDGBOCCGA* CLNKAKKJGIA)
	{
		return ((::CKLCEDICEMM*(*)(::PVOID, ::GBMDGBOCCGA*))((::PBYTE)hIl2Cpp + PKPBBDALPCF___C_EEEEEHPFAOE_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Boolean LPLPHNPGICI(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean> CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean>))((::PBYTE)hIl2Cpp + PKPBBDALPCF___C_LPLPHNPGICI_OFFSET))(this, CLNKAKKJGIA);
	}
};
