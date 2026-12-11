#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Text { class StringBuilder; }

#define E508C1F5D2A2FFCB_A3F059F1AC48D599_OFFSET UNITYSDK_OFFSET(0x6313F50)
#define E508C1F5D2A2FFCB_A5ABB7C02EAB33D8_OFFSET UNITYSDK_OFFSET(0x6315170)
#define E508C1F5D2A2FFCB_A6C5540F00BACF63_OFFSET UNITYSDK_OFFSET(0x6314AE0)
#define E508C1F5D2A2FFCB_A707F7D962764D5D_OFFSET UNITYSDK_OFFSET(0x6314850)
#define E508C1F5D2A2FFCB_A8A21E8A010F4FFB_OFFSET UNITYSDK_OFFSET(0x6314990)
#define E508C1F5D2A2FFCB_A98A5CFF2D1BD306_OFFSET UNITYSDK_OFFSET(0x6314F80)
#define E508C1F5D2A2FFCB_AC41AAEBED2C621A_OFFSET UNITYSDK_OFFSET(0x6316000)
#define E508C1F5D2A2FFCB_B006356218828D77_OFFSET UNITYSDK_OFFSET(0x6314630)
#define E508C1F5D2A2FFCB_E0D02E3898B3F75F_OFFSET UNITYSDK_OFFSET(0x6315160)
#define E508C1F5D2A2FFCB_E6707DF4BBA87EE6_OFFSET UNITYSDK_OFFSET(0x6314C30)
#define E508C1F5D2A2FFCB_E769AC62F5037944_OFFSET UNITYSDK_OFFSET(0x6314ED0)
#define E508C1F5D2A2FFCB_E8151A02478E4A8E_OFFSET UNITYSDK_OFFSET(0x63144F0)
#define E508C1F5D2A2FFCB_E8B6F6EA350F58D2_OFFSET UNITYSDK_OFFSET(0x6315030)
#define E508C1F5D2A2FFCB_ED83BBA2A99E92CD_OFFSET UNITYSDK_OFFSET(0x6314440)
#define E508C1F5D2A2FFCB__CCTOR_OFFSET UNITYSDK_OFFSET(0x6315F50)
#define E508C1F5D2A2FFCB__CTOR_OFFSET UNITYSDK_OFFSET(0x6315340)

inline static constexpr unsigned int E508C1F5D2A2FFCB_TypeDefinitionIndex = 28948;

class E508C1F5D2A2FFCB : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_E1E99BCDB757F147()
	{
		return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(E508C1F5D2A2FFCB_TypeDefinitionIndex)->GetStaticField(0x12A78, 2);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_E3DEB84501939234()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(E508C1F5D2A2FFCB_TypeDefinitionIndex)->GetStaticField(0x12A80, 2);
	}
	// static const ::System::Boolean B3F12B4B8D0D5352 = 0x1; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* F305335C2517D2EA; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* ECBDB469E83DC44B; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* FFAE179111717E0A; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E508C1F5D2A2FFCB__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E508C1F5D2A2FFCB__CCTOR_OFFSET))();
	}

	::System::String* A3F059F1AC48D599(::System::Int32 A49D34EC4D431153, ::System::Int32 B3DAB76C73B53726, ::System::Int32 FCC1CE34D7548D34, ::System::Text::StringBuilder* AA2EC7E1BDFFCF9A)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + E508C1F5D2A2FFCB_A3F059F1AC48D599_OFFSET))(this, A49D34EC4D431153, B3DAB76C73B53726, FCC1CE34D7548D34, AA2EC7E1BDFFCF9A);
	}

	::System::Int32 E8151A02478E4A8E(::System::Int32 A9C7618D29BF4DC0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E508C1F5D2A2FFCB_E8151A02478E4A8E_OFFSET))(this, A9C7618D29BF4DC0);
	}

	::Il2CppArray<::System::String*>* E6707DF4BBA87EE6(::System::String* E577C08B718B9DEB)
	{
		return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E508C1F5D2A2FFCB_E6707DF4BBA87EE6_OFFSET))(this, E577C08B718B9DEB);
	}

	::System::Int32 ED83BBA2A99E92CD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E508C1F5D2A2FFCB_ED83BBA2A99E92CD_OFFSET))(this);
	}

	::System::Int32 B006356218828D77(::System::Int32 A9C7618D29BF4DC0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E508C1F5D2A2FFCB_B006356218828D77_OFFSET))(this, A9C7618D29BF4DC0);
	}

	::System::Int32 A707F7D962764D5D(::System::Int32 A9C7618D29BF4DC0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E508C1F5D2A2FFCB_A707F7D962764D5D_OFFSET))(this, A9C7618D29BF4DC0);
	}

	::System::String* E8B6F6EA350F58D2(::System::String* FACD45542242DFC4)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E508C1F5D2A2FFCB_E8B6F6EA350F58D2_OFFSET))(this, FACD45542242DFC4);
	}

	static ::System::Boolean E0D02E3898B3F75F()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + E508C1F5D2A2FFCB_E0D02E3898B3F75F_OFFSET))();
	}

	::System::String* A6C5540F00BACF63(::System::Int32 A9C7618D29BF4DC0)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E508C1F5D2A2FFCB_A6C5540F00BACF63_OFFSET))(this, A9C7618D29BF4DC0);
	}

	::System::Int32 A5ABB7C02EAB33D8(::System::String* BEFB0C0C19424156)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E508C1F5D2A2FFCB_A5ABB7C02EAB33D8_OFFSET))(this, BEFB0C0C19424156);
	}

	::System::Int32 A98A5CFF2D1BD306()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E508C1F5D2A2FFCB_A98A5CFF2D1BD306_OFFSET))(this);
	}

	::System::Int32 E769AC62F5037944()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E508C1F5D2A2FFCB_E769AC62F5037944_OFFSET))(this);
	}

	::System::String* A8A21E8A010F4FFB(::System::Int32 A9C7618D29BF4DC0)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E508C1F5D2A2FFCB_A8A21E8A010F4FFB_OFFSET))(this, A9C7618D29BF4DC0);
	}

	::System::String* AC41AAEBED2C621A(::System::Int32 A558629AC86B2EC8)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E508C1F5D2A2FFCB_AC41AAEBED2C621A_OFFSET))(this, A558629AC86B2EC8);
	}
};
