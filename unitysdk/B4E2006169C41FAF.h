#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define B4E2006169C41FAF_A0725F718D47907C_OFFSET UNITYSDK_OFFSET(0xB70EB40)
#define B4E2006169C41FAF_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xB70F320)
#define B4E2006169C41FAF_A5F1AB717EA3AF57_1_OFFSET UNITYSDK_OFFSET(0xB70F270)
#define B4E2006169C41FAF_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0xB70EEC0)
#define B4E2006169C41FAF_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xB70F110)
#define B4E2006169C41FAF_BF864199960F1799_OFFSET UNITYSDK_OFFSET(0xB70EFA0)
#define B4E2006169C41FAF_EA49E657209A6556_OFFSET UNITYSDK_OFFSET(0xB70EBB0)
#define B4E2006169C41FAF_F24728EA9161F503_OFFSET UNITYSDK_OFFSET(0xB70F0B0)
#define B4E2006169C41FAF_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xB70EF20)
#define B4E2006169C41FAF_F6BD494E7F821A1D_OFFSET UNITYSDK_OFFSET(0xB70F120)
#define B4E2006169C41FAF__CCTOR_OFFSET UNITYSDK_OFFSET(0xB70F180)
#define B4E2006169C41FAF__CTOR_OFFSET UNITYSDK_OFFSET(0xB70F1B0)

inline static constexpr unsigned int B4E2006169C41FAF_TypeDefinitionIndex = 8529;

struct alignas(8) B4E2006169C41FAF
{
	static ::Il2CppArray<::System::String*>** StaticGet_E58B8A0EE5041843()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(B4E2006169C41FAF_TypeDefinitionIndex)->GetStaticField(0xC858, 2);
	}
	::System::String* F03977F4D324E0E4; // 0x10
	::System::String* E711DA81BCDD5753; // 0x18
	::System::String* B6036FAAF09EC523; // 0x20
	::Il2CppArray<::System::String*>* F16972B21F2A44E4; // 0x28
	::Il2CppArray<::System::String*>* BC204732D3D89CE6; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B4E2006169C41FAF__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::System::String* BA5D5CDA73A672EC, ::System::String* A222199C001ABD4D, ::System::String* E9AF42A331F4B8B1)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + B4E2006169C41FAF__CTOR_OFFSET))(this, BA5D5CDA73A672EC, A222199C001ABD4D, E9AF42A331F4B8B1);
	}

	::System::Int32 A0725F718D47907C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B4E2006169C41FAF_A0725F718D47907C_OFFSET))(this);
	}

	/*
	::System::Boolean A5F1AB717EA3AF57(::B4E2006169C41FAF EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::B4E2006169C41FAF))((::PBYTE)hIl2Cpp + B4E2006169C41FAF_A5F1AB717EA3AF57_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4E2006169C41FAF_F50FA0F78711FA2F_OFFSET))(this);
	}

	static ::System::String* BF864199960F1799(::System::String* E195662459BB85EA)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + B4E2006169C41FAF_BF864199960F1799_OFFSET))(E195662459BB85EA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::String*>* F24728EA9161F503()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4E2006169C41FAF_F24728EA9161F503_OFFSET))(this);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B4E2006169C41FAF_ADED86E8121898D5_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::String*>* F6BD494E7F821A1D()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4E2006169C41FAF_F6BD494E7F821A1D_OFFSET))(this);
	}

	::System::Boolean A5F1AB717EA3AF57_1(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B4E2006169C41FAF_A5F1AB717EA3AF57_1_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4E2006169C41FAF_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* EA49E657209A6556()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4E2006169C41FAF_EA49E657209A6556_OFFSET))(this);
	}
};
