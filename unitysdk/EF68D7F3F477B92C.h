#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class PsoCollection; }
namespace UnityEngine { class Shader; }

#define EF68D7F3F477B92C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x685E310)
#define EF68D7F3F477B92C_B3632429F681DAD5_OFFSET UNITYSDK_OFFSET(0x685CD50)
#define EF68D7F3F477B92C_B51B8BD41D51BB8F_OFFSET UNITYSDK_OFFSET(0x685C770)
#define EF68D7F3F477B92C_B8B11D70A02CDEFB_OFFSET UNITYSDK_OFFSET(0x685CB50)
#define EF68D7F3F477B92C_B8F7EA2CCDB99E6D_OFFSET UNITYSDK_OFFSET(0x685C890)
#define EF68D7F3F477B92C_BB9EF5A0364409CB_OFFSET UNITYSDK_OFFSET(0x685D4F0)
#define EF68D7F3F477B92C_BF3E094C55212586_OFFSET UNITYSDK_OFFSET(0x685D940)
#define EF68D7F3F477B92C_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x685D8A0)
#define EF68D7F3F477B92C_E1DD8C9400BA74F2_OFFSET UNITYSDK_OFFSET(0x685E180)
#define EF68D7F3F477B92C_E54BF4D09A6B7407_OFFSET UNITYSDK_OFFSET(0x685D6E0)
#define EF68D7F3F477B92C_E60070BB5E37A768_OFFSET UNITYSDK_OFFSET(0x685DC40)
#define EF68D7F3F477B92C_EC62E8524EFE05B3_OFFSET UNITYSDK_OFFSET(0x685D500)
#define EF68D7F3F477B92C_ECB258779D4E6890_OFFSET UNITYSDK_OFFSET(0x685D010)
#define EF68D7F3F477B92C_F2A75F039249EAE4_OFFSET UNITYSDK_OFFSET(0x685D7F0)
#define EF68D7F3F477B92C_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0x685DF00)
#define EF68D7F3F477B92C_F7EB6AC68F2AB84D_OFFSET UNITYSDK_OFFSET(0x685C9A0)
#define EF68D7F3F477B92C_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x685C6D0)
#define EF68D7F3F477B92C__CCTOR_OFFSET UNITYSDK_OFFSET(0x685DEE0)
#define EF68D7F3F477B92C__CTOR_OFFSET UNITYSDK_OFFSET(0x685C5C0)

inline static constexpr unsigned int EF68D7F3F477B92C_TypeDefinitionIndex = 31784;

class EF68D7F3F477B92C : public ::miHoYo::HYG::GlobalManager
{
public:
	static ::System::Int32* StaticGet_FC875622BBD67581()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EF68D7F3F477B92C_TypeDefinitionIndex)->GetStaticField(0x96C4, 1);
	}
	static ::System::Int32* StaticGet_EC0739E202D91498()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EF68D7F3F477B92C_TypeDefinitionIndex)->GetStaticField(0x96C8, 1);
	}
	static ::System::Boolean* StaticGet_B8CB90DB815C612A()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EF68D7F3F477B92C_TypeDefinitionIndex)->GetStaticField(0x96CC, 1);
	}
	// static const ::System::String* AFE00A4E6F22CF2F; // 0x0
	// static const ::System::String* E65A8D416FC1FB4F; // 0x0
	// static const ::System::String* A24C531AAC10DB61; // 0x0
	// static const ::System::String* FAED46FD01DA48AC; // 0x0
	// static const ::System::String* E13AD129F246A3A5; // 0x0
	// static const ::System::Int32 A480E46EA93CB977 = 0x1; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* A24F949CD887CC51; // 0x18
	::System::Collections::Generic::HashSet_1<::System::Int32>* A4DA183F2C3DD53E; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* E9ABF2CF9B1891DE; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::ValueTuple_2<::UnityEngine::PsoCollection*, ::System::String*>>* BC4423314B8461D9; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::Shader*>* F840F79101F56F6D; // 0x38
	::System::Int32 B7F9F1E4EC0AB1A1; // 0x40
	::System::Boolean F8A6FE677FC41BFA; // 0x44
	::System::Boolean E8ED65FB9CAA835F; // 0x45
	::System::Boolean A33AEE1456E55166; // 0x46
	::System::Boolean E1D8374CFEA5109E; // 0x47

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF68D7F3F477B92C__CCTOR_OFFSET))();
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_F86C5D467503C278_OFFSET))(this);
	}

	::System::Collections::IEnumerator* B51B8BD41D51BB8F(::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::PsoCollection*, ::System::UInt32>>* ECA0FC5E5E5360AC, ::System::Action_2<::System::Single, ::System::Boolean>* A6BD403F4A4293C8, ::System::Int32 ECBB38FD90D66ED5)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::PsoCollection*, ::System::UInt32>>*, ::System::Action_2<::System::Single, ::System::Boolean>*, ::System::Int32))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_B51B8BD41D51BB8F_OFFSET))(this, ECA0FC5E5E5360AC, A6BD403F4A4293C8, ECBB38FD90D66ED5);
	}

	::System::Collections::IEnumerator* B8F7EA2CCDB99E6D(::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::PsoCollection*, ::System::UInt32>>* EA9A53B434828670, ::System::Int32 ECBB38FD90D66ED5)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::PsoCollection*, ::System::UInt32>>*, ::System::Int32))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_B8F7EA2CCDB99E6D_OFFSET))(this, EA9A53B434828670, ECBB38FD90D66ED5);
	}

	static ::System::String* F7EB6AC68F2AB84D(::System::String* B15092996BE14091, ::System::String* F1186707831D80F2)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_F7EB6AC68F2AB84D_OFFSET))(B15092996BE14091, F1186707831D80F2);
	}

	::System::Boolean B8B11D70A02CDEFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_B8B11D70A02CDEFB_OFFSET))(this);
	}

	::System::Void B3632429F681DAD5(::System::UInt32 E60C781D5FF2FD9B, ::System::Boolean EBAD64A352F0FD76)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_B3632429F681DAD5_OFFSET))(this, E60C781D5FF2FD9B, EBAD64A352F0FD76);
	}

	::System::Void ECB258779D4E6890()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_ECB258779D4E6890_OFFSET))(this);
	}

	::System::Void BB9EF5A0364409CB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_BB9EF5A0364409CB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* EC62E8524EFE05B3(::UnityEngine::PsoCollection* BE7D901A7966487C)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::UnityEngine::PsoCollection*))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_EC62E8524EFE05B3_OFFSET))(this, BE7D901A7966487C);
	}

	::System::Collections::IEnumerator* E54BF4D09A6B7407(::System::Action_2<::System::Single, ::System::Boolean>* A6BD403F4A4293C8, ::System::Int32 ECBB38FD90D66ED5)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Action_2<::System::Single, ::System::Boolean>*, ::System::Int32))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_E54BF4D09A6B7407_OFFSET))(this, A6BD403F4A4293C8, ECBB38FD90D66ED5);
	}

	static ::System::Void F2A75F039249EAE4()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_F2A75F039249EAE4_OFFSET))();
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void BF3E094C55212586(::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::PsoCollection*, ::System::UInt32>>* ECA0FC5E5E5360AC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::PsoCollection*, ::System::UInt32>>*))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_BF3E094C55212586_OFFSET))(this, ECA0FC5E5E5360AC);
	}

	::System::Void E60070BB5E37A768(::UnityEngine::PsoCollection* BE7D901A7966487C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::PsoCollection*))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_E60070BB5E37A768_OFFSET))(this, BE7D901A7966487C);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	static ::System::String* E1DD8C9400BA74F2(::System::String* B15092996BE14091, ::System::String* F1186707831D80F2)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_E1DD8C9400BA74F2_OFFSET))(B15092996BE14091, F1186707831D80F2);
	}

	::System::Collections::IEnumerator* A7534EF53CEEEB06(::System::Action_2<::System::Single, ::System::Boolean>* A6BD403F4A4293C8)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Action_2<::System::Single, ::System::Boolean>*))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_A7534EF53CEEEB06_OFFSET))(this, A6BD403F4A4293C8);
	}
};
