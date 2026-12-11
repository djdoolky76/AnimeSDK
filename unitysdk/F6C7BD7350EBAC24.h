#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionTarget.h"
#include "unitysdk/miHoYo/HYG/QueryListResult_1.h"

class BB867DF6AE1BA5F3;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Diagnostics { class Stopwatch; }
namespace miHoYo::HYG { class Blackboard; }
namespace miHoYo::HYG { class QueryConfig; }

#define F6C7BD7350EBAC24_A61A16FD006D3180_OFFSET UNITYSDK_OFFSET(0xC11ADD0)
#define F6C7BD7350EBAC24_AB45E1A4B464770F_OFFSET UNITYSDK_OFFSET(0xC11BF10)
#define F6C7BD7350EBAC24_B98BA906573F7519_OFFSET UNITYSDK_OFFSET(0xC11A2A0)
#define F6C7BD7350EBAC24_BB4D03D7C419B6BC_OFFSET UNITYSDK_OFFSET(0xC11B350)
#define F6C7BD7350EBAC24_BCE93F2E1C04363E_OFFSET UNITYSDK_OFFSET(0xC11C340)
#define F6C7BD7350EBAC24_E37F6B50C3169F56_1_OFFSET UNITYSDK_OFFSET(0xC11A980)
#define F6C7BD7350EBAC24_E37F6B50C3169F56_2_OFFSET UNITYSDK_OFFSET(0xC11BC00)
#define F6C7BD7350EBAC24_E37F6B50C3169F56_3_OFFSET UNITYSDK_OFFSET(0xC119870)
#define F6C7BD7350EBAC24_E37F6B50C3169F56_OFFSET UNITYSDK_OFFSET(0xC119520)
#define F6C7BD7350EBAC24_E565E1C00880C21C_OFFSET UNITYSDK_OFFSET(0xC1199C0)
#define F6C7BD7350EBAC24_EA1A7005B957DE5F_OFFSET UNITYSDK_OFFSET(0xC11BE50)
#define F6C7BD7350EBAC24_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xC11A320)
#define F6C7BD7350EBAC24_F0F87D6872F231F8_OFFSET UNITYSDK_OFFSET(0xC11C790)
#define F6C7BD7350EBAC24_F4728B2AD376137C_OFFSET UNITYSDK_OFFSET(0xC11C190)
#define F6C7BD7350EBAC24_F91DFC3BC377573F_OFFSET UNITYSDK_OFFSET(0xC11B7B0)
#define F6C7BD7350EBAC24_FC84FF03317EFF14_OFFSET UNITYSDK_OFFSET(0xC11B000)
#define F6C7BD7350EBAC24_FED5D848467F9DE0_OFFSET UNITYSDK_OFFSET(0xC11C7E0)
#define F6C7BD7350EBAC24__CCTOR_OFFSET UNITYSDK_OFFSET(0xC11C7A0)
#define F6C7BD7350EBAC24__CTOR_OFFSET UNITYSDK_OFFSET(0xC11C2B0)

inline static constexpr unsigned int F6C7BD7350EBAC24_TypeDefinitionIndex = 11611;

class F6C7BD7350EBAC24
{
public:
	static ::System::Collections::Generic::List_1<::System::Int64>** StaticGet_B7ED529AECAE3D79()
	{
		return (::System::Collections::Generic::List_1<::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(F6C7BD7350EBAC24_TypeDefinitionIndex)->GetStaticField(0xEDA0, 2);
	}
	static ::System::Boolean* StaticGet_E4D81229870E9718()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F6C7BD7350EBAC24_TypeDefinitionIndex)->GetStaticField(0x860D, 1);
	}
	// static const ::System::Int64 B1DA8B239D432FD7 = 0x7D0; // 0x0
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::QueryConfig*>* A00D3687A3FBACBA; // 0x20
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::QueryConfig*>* BCC1F046A63B58F7; // 0x28
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::QueryConfig*>* A0E18EA5F0DC67AE; // 0x30
	::System::Diagnostics::Stopwatch* AE3FE5CF7CB5180F; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24__CCTOR_OFFSET))();
	}

	static ::System::Void E37F6B50C3169F56(::System::UInt64 A44B896FEB8EAF37, ::System::String* BA64C781493113DA, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E35136D3F9C59332)
	{
		return ((::System::Void(*)(::System::UInt64, ::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24_E37F6B50C3169F56_OFFSET))(A44B896FEB8EAF37, BA64C781493113DA, E35136D3F9C59332);
	}

	static ::System::Void E565E1C00880C21C(::System::String* E72BDBB74FF9E4A2, ::System::UInt32 A798D77589A1327C, ::System::Nullable_1<::System::Boolean> BF843C4353466449, ::System::Boolean FD2A0FBEC475F54D)
	{
		return ((::System::Void(*)(::System::String*, ::System::UInt32, ::System::Nullable_1<::System::Boolean>, ::System::Boolean))((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24_E565E1C00880C21C_OFFSET))(E72BDBB74FF9E4A2, A798D77589A1327C, BF843C4353466449, FD2A0FBEC475F54D);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24_F0E5EC324C5583D4_OFFSET))(this);
	}

	static ::BB867DF6AE1BA5F3* B98BA906573F7519()
	{
		return ((::BB867DF6AE1BA5F3*(*)())((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24_B98BA906573F7519_OFFSET))();
	}

	static ::miHoYo::HYG::QueryListResult_1<::miHoYo::HYG::Entities::Entity> E37F6B50C3169F56_1(::System::UInt64 A44B896FEB8EAF37, ::System::String* BA64C781493113DA)
	{
		return ((::miHoYo::HYG::QueryListResult_1<::miHoYo::HYG::Entities::Entity>(*)(::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24_E37F6B50C3169F56_1_OFFSET))(A44B896FEB8EAF37, BA64C781493113DA);
	}

	::System::Void A61A16FD006D3180()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24_A61A16FD006D3180_OFFSET))(this);
	}

	static ::System::Boolean BB4D03D7C419B6BC(::System::UInt64 A44B896FEB8EAF37, ::System::String* BA64C781493113DA, ::UnityEngine::Vector3& F60224A0BF10C6B4)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::System::String*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24_BB4D03D7C419B6BC_OFFSET))(A44B896FEB8EAF37, BA64C781493113DA, F60224A0BF10C6B4);
	}

	static ::System::Boolean F91DFC3BC377573F(::System::UInt64 A44B896FEB8EAF37, ::System::String* BA64C781493113DA, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F60224A0BF10C6B4)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24_F91DFC3BC377573F_OFFSET))(A44B896FEB8EAF37, BA64C781493113DA, F60224A0BF10C6B4);
	}

	static ::miHoYo::HYG::QueryListResult_1<::miHoYo::HYG::Entities::Entity> E37F6B50C3169F56_2(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::String* BA64C781493113DA)
	{
		return ((::miHoYo::HYG::QueryListResult_1<::miHoYo::HYG::Entities::Entity>(*)(::miHoYo::HYG::Entities::Entity, ::System::String*))((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24_E37F6B50C3169F56_2_OFFSET))(B57A48BA7F25F541, BA64C781493113DA);
	}

	static ::System::Void EA1A7005B957DE5F(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractionTarget>* B8B007D6F7F41854)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractionTarget>*))((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24_EA1A7005B957DE5F_OFFSET))(B57A48BA7F25F541, B8B007D6F7F41854);
	}

	::System::Boolean FC84FF03317EFF14()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24_FC84FF03317EFF14_OFFSET))(this);
	}

	static ::miHoYo::HYG::Blackboard* AB45E1A4B464770F(::System::String* A6EDCCE5D50F5870, ::miHoYo::HYG::Entities::Entity B57A48BA7F25F541)
	{
		return ((::miHoYo::HYG::Blackboard*(*)(::System::String*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24_AB45E1A4B464770F_OFFSET))(A6EDCCE5D50F5870, B57A48BA7F25F541);
	}

	static ::System::Void E37F6B50C3169F56_3(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::String* BA64C781493113DA, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E35136D3F9C59332)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24_E37F6B50C3169F56_3_OFFSET))(B57A48BA7F25F541, BA64C781493113DA, E35136D3F9C59332);
	}

	static ::System::Void F4728B2AD376137C()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24_F4728B2AD376137C_OFFSET))();
	}

	static ::System::Boolean BCE93F2E1C04363E(::System::UInt64 A44B896FEB8EAF37, ::System::String* BA64C781493113DA, ::miHoYo::HYG::Entities::Entity& F60224A0BF10C6B4)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::System::String*, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24_BCE93F2E1C04363E_OFFSET))(A44B896FEB8EAF37, BA64C781493113DA, F60224A0BF10C6B4);
	}

	::System::Void F0F87D6872F231F8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24_F0F87D6872F231F8_OFFSET))(this);
	}

	::System::Void FED5D848467F9DE0(::miHoYo::HYG::QueryConfig* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryConfig*))((::PBYTE)hIl2Cpp + F6C7BD7350EBAC24_FED5D848467F9DE0_OFFSET))(this, A9FF222B598023D1);
	}
};
