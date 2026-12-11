#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AC76BB73CA432CEE.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace Proto { class ActionInvokeEntry; }
namespace Proto { class RpcCall; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FFF804C01E36CBC1_A25F6B4C33CC9783_OFFSET UNITYSDK_OFFSET(0xD153AC0)
#define FFF804C01E36CBC1_A741B5CA5B412226_OFFSET UNITYSDK_OFFSET(0xD1532F0)
#define FFF804C01E36CBC1_BC4FD5E25733084C_1_OFFSET UNITYSDK_OFFSET(0xD153420)
#define FFF804C01E36CBC1_F14CFCDC15909AB9_OFFSET UNITYSDK_OFFSET(0xD153190)
#define FFF804C01E36CBC1_F286E78B9BA57001_OFFSET UNITYSDK_OFFSET(0xD139C80)
#define FFF804C01E36CBC1_F525C1551F47E1DB_OFFSET UNITYSDK_OFFSET(0xD153690)
#define FFF804C01E36CBC1_FB1E3B354C37B1DA_OFFSET UNITYSDK_OFFSET(0xD1530E0)
#define FFF804C01E36CBC1__CCTOR_OFFSET UNITYSDK_OFFSET(0xD153A10)

inline static constexpr unsigned int FFF804C01E36CBC1_TypeDefinitionIndex = 17426;

class FFF804C01E36CBC1 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Action_1<::AC76BB73CA432CEE>*>** StaticGet_F8A26AF84140CFF7()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Action_1<::AC76BB73CA432CEE>*>**)Il2CppClass::FromTypeDefinitionIndex(FFF804C01E36CBC1_TypeDefinitionIndex)->GetStaticField(0x106F0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Func_2<::Proto::RpcCall*, ::System::Boolean>*>** StaticGet_E26ABC36E038A5C1()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Func_2<::Proto::RpcCall*, ::System::Boolean>*>**)Il2CppClass::FromTypeDefinitionIndex(FFF804C01E36CBC1_TypeDefinitionIndex)->GetStaticField(0x106F8, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>** StaticGet_F909D2F05C3052D1()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FFF804C01E36CBC1_TypeDefinitionIndex)->GetStaticField(0x10700, 2);
	}
	static ::System::UInt32* StaticGet_F5FED20B2501C20D()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(FFF804C01E36CBC1_TypeDefinitionIndex)->GetStaticField(0x91EC, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFF804C01E36CBC1__CCTOR_OFFSET))();
	}

	static ::System::UInt32 FB1E3B354C37B1DA()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + FFF804C01E36CBC1_FB1E3B354C37B1DA_OFFSET))();
	}

	static ::System::Void F14CFCDC15909AB9(::System::String* BF5E592DA2EF5E13)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + FFF804C01E36CBC1_F14CFCDC15909AB9_OFFSET))(BF5E592DA2EF5E13);
	}

	static ::System::String* A741B5CA5B412226(::System::UInt32 F91819856C862CCF)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FFF804C01E36CBC1_A741B5CA5B412226_OFFSET))(F91819856C862CCF);
	}

	static ::System::Void BC4FD5E25733084C_1(::AC76BB73CA432CEE& B3A520062982CAA4)
	{
		return ((::System::Void(*)(::AC76BB73CA432CEE&))((::PBYTE)hIl2Cpp + FFF804C01E36CBC1_BC4FD5E25733084C_1_OFFSET))(B3A520062982CAA4);
	}

	static ::System::Void F525C1551F47E1DB(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B, ::Proto::RpcCall* EDA4449F26468AF4, ::Proto::ActionInvokeEntry* EC43F80EBE3897F7)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::Entities::Entity&, ::Proto::RpcCall*, ::Proto::ActionInvokeEntry*))((::PBYTE)hIl2Cpp + FFF804C01E36CBC1_F525C1551F47E1DB_OFFSET))(E15E6FFE3340D730, EE32B1CCBFAD5A5B, EDA4449F26468AF4, EC43F80EBE3897F7);
	}

	static ::System::Void A25F6B4C33CC9783(::System::UInt32 F91819856C862CCF, ::System::Func_2<::Proto::RpcCall*, ::System::Boolean>* A214BDFE83FC4C3C)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::Func_2<::Proto::RpcCall*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + FFF804C01E36CBC1_A25F6B4C33CC9783_OFFSET))(F91819856C862CCF, A214BDFE83FC4C3C);
	}

	static ::System::Void F286E78B9BA57001(::System::UInt32 F91819856C862CCF, ::System::Action_1<::AC76BB73CA432CEE>* BF13A1A710717AD3, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::Action_1<::AC76BB73CA432CEE>*, ::System::String*))((::PBYTE)hIl2Cpp + FFF804C01E36CBC1_F286E78B9BA57001_OFFSET))(F91819856C862CCF, BF13A1A710717AD3, E72BDBB74FF9E4A2);
	}
};
