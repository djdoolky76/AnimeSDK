#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActConditionType.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendshipEnumDomain.h"

#define F4CBFEE8F5751BD4_A6F7E9160F8DF22C_OFFSET UNITYSDK_OFFSET(0xD0C8840)
#define F4CBFEE8F5751BD4_B1DA6DD04A7C1D10_OFFSET UNITYSDK_OFFSET(0xD0C8BE0)
#define F4CBFEE8F5751BD4_BEBBCD721988EEDC_OFFSET UNITYSDK_OFFSET(0xD0C8E20)
#define F4CBFEE8F5751BD4_E03B8D3509C7C490_1_OFFSET UNITYSDK_OFFSET(0xD0C8D70)
#define F4CBFEE8F5751BD4_E03B8D3509C7C490_OFFSET UNITYSDK_OFFSET(0xD0C8790)
#define F4CBFEE8F5751BD4_E23B6C6CC88A0BF3_OFFSET UNITYSDK_OFFSET(0xD0C8A70)
#define F4CBFEE8F5751BD4__CCTOR_OFFSET UNITYSDK_OFFSET(0xD0C8EE0)

inline static constexpr unsigned int F4CBFEE8F5751BD4_TypeDefinitionIndex = 17211;

class F4CBFEE8F5751BD4 : public ::System::Object
{
public:
	static ::Il2CppArray<::HYGProtoTool::FriendlyActTriggerType>** StaticGet_AD50300B971A217A()
	{
		return (::Il2CppArray<::HYGProtoTool::FriendlyActTriggerType>**)Il2CppClass::FromTypeDefinitionIndex(F4CBFEE8F5751BD4_TypeDefinitionIndex)->GetStaticField(0x10640, 2);
	}
	static ::Il2CppArray<::HYGProtoTool::FriendlyActTriggerType>** StaticGet_FBF523CD583B1941()
	{
		return (::Il2CppArray<::HYGProtoTool::FriendlyActTriggerType>**)Il2CppClass::FromTypeDefinitionIndex(F4CBFEE8F5751BD4_TypeDefinitionIndex)->GetStaticField(0x10648, 2);
	}
	static ::Il2CppArray<::HYGProtoTool::FriendlyActTriggerType>** StaticGet_A52675A268E539CA()
	{
		return (::Il2CppArray<::HYGProtoTool::FriendlyActTriggerType>**)Il2CppClass::FromTypeDefinitionIndex(F4CBFEE8F5751BD4_TypeDefinitionIndex)->GetStaticField(0x10650, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F4CBFEE8F5751BD4__CCTOR_OFFSET))();
	}

	static ::miHoYo::HYG::Friendship::FriendshipEnumDomain E03B8D3509C7C490(::HYGProtoTool::FriendlyActTriggerType E85323CF2D84D60D)
	{
		return ((::miHoYo::HYG::Friendship::FriendshipEnumDomain(*)(::HYGProtoTool::FriendlyActTriggerType))((::PBYTE)hIl2Cpp + F4CBFEE8F5751BD4_E03B8D3509C7C490_OFFSET))(E85323CF2D84D60D);
	}

	static ::System::Boolean A6F7E9160F8DF22C(::HYGProtoTool::FriendlyActTriggerType E85323CF2D84D60D)
	{
		return ((::System::Boolean(*)(::HYGProtoTool::FriendlyActTriggerType))((::PBYTE)hIl2Cpp + F4CBFEE8F5751BD4_A6F7E9160F8DF22C_OFFSET))(E85323CF2D84D60D);
	}

	static ::System::Boolean E23B6C6CC88A0BF3(::HYGProtoTool::FriendlyActTriggerType E85323CF2D84D60D)
	{
		return ((::System::Boolean(*)(::HYGProtoTool::FriendlyActTriggerType))((::PBYTE)hIl2Cpp + F4CBFEE8F5751BD4_E23B6C6CC88A0BF3_OFFSET))(E85323CF2D84D60D);
	}

	static ::System::Boolean B1DA6DD04A7C1D10(::HYGProtoTool::FriendlyActTriggerType E85323CF2D84D60D)
	{
		return ((::System::Boolean(*)(::HYGProtoTool::FriendlyActTriggerType))((::PBYTE)hIl2Cpp + F4CBFEE8F5751BD4_B1DA6DD04A7C1D10_OFFSET))(E85323CF2D84D60D);
	}

	static ::miHoYo::HYG::Friendship::FriendshipEnumDomain E03B8D3509C7C490_1(::HYGProtoTool::FriendlyActConditionType FB8DE5CB89BC8E69)
	{
		return ((::miHoYo::HYG::Friendship::FriendshipEnumDomain(*)(::HYGProtoTool::FriendlyActConditionType))((::PBYTE)hIl2Cpp + F4CBFEE8F5751BD4_E03B8D3509C7C490_1_OFFSET))(FB8DE5CB89BC8E69);
	}

	static ::System::Boolean BEBBCD721988EEDC(::miHoYo::HYG::Friendship::FriendshipEnumDomain E7398FBB4C6DB522, ::miHoYo::HYG::Friendship::FriendshipEnumDomain EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Friendship::FriendshipEnumDomain, ::miHoYo::HYG::Friendship::FriendshipEnumDomain))((::PBYTE)hIl2Cpp + F4CBFEE8F5751BD4_BEBBCD721988EEDC_OFFSET))(E7398FBB4C6DB522, EA7DFFDE8620248D);
	}
};
