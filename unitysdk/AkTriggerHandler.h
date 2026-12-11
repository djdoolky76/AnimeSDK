#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class AkTriggerBase_F4073BC2CE1D4679;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AKTRIGGERHANDLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x617F7F0)
#define AKTRIGGERHANDLER_DODESTROY_OFFSET UNITYSDK_OFFSET(0x6182600)
#define AKTRIGGERHANDLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x6175E70)
#define AKTRIGGERHANDLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x6176F00)
#define AKTRIGGERHANDLER_REGISTERTRIGGERS_OFFSET UNITYSDK_OFFSET(0x61822C0)
#define AKTRIGGERHANDLER_START_OFFSET UNITYSDK_OFFSET(0x617F900)
#define AKTRIGGERHANDLER_UNREGISTERTRIGGERS_OFFSET UNITYSDK_OFFSET(0x61826B0)
#define AKTRIGGERHANDLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x61829C0)
#define AKTRIGGERHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x61758C0)

inline static constexpr unsigned int AkTriggerHandler_TypeDefinitionIndex = 60237;

class AkTriggerHandler : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>** StaticGet_triggerTypes()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AkTriggerHandler_TypeDefinitionIndex)->GetStaticField(0x240, 2);
	}
	// static const ::System::Int32 AWAKE_TRIGGER_ID = 0x449D8DAE; // 0x0
	// static const ::System::Int32 START_TRIGGER_ID = 0x4C66E1F7; // 0x0
	// static const ::System::Int32 DESTROY_TRIGGER_ID = -0x155F736B; // 0x0
	// static const ::System::Int32 ON_ENABLE_TRIGGER_ID = -0x131F260E; // 0x0
	// static const ::System::Int32 ON_DISABLE_TRIGGER_ID = 0x2AB46BD9; // 0x0
	// static const ::System::Int32 MAX_NB_TRIGGERS = 0x20; // 0x0
	::System::Boolean didDestroy; // 0x20
	::System::Byte _padding0[0x7];
	::System::Collections::Generic::List_1<::System::Int32>* triggerList; // 0x28
	::System::Boolean useOtherObject; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIGGERHANDLER__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKTRIGGERHANDLER__CCTOR_OFFSET))();
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIGGERHANDLER_AWAKE_OFFSET))(this);
	}

	::System::Void DoDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIGGERHANDLER_DODESTROY_OFFSET))(this);
	}

	::System::Void RegisterTriggers(::System::Collections::Generic::List_1<::System::Int32>* FB557F0150FD30DF, ::AkTriggerBase_F4073BC2CE1D4679* BA5C5D775B456FF3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::AkTriggerBase_F4073BC2CE1D4679*))((::PBYTE)hIl2Cpp + AKTRIGGERHANDLER_REGISTERTRIGGERS_OFFSET))(this, FB557F0150FD30DF, BA5C5D775B456FF3);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIGGERHANDLER_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIGGERHANDLER_ONDESTROY_OFFSET))(this);
	}

	::System::Void UnregisterTriggers(::System::Collections::Generic::List_1<::System::Int32>* FB557F0150FD30DF, ::AkTriggerBase_F4073BC2CE1D4679* BA5C5D775B456FF3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::AkTriggerBase_F4073BC2CE1D4679*))((::PBYTE)hIl2Cpp + AKTRIGGERHANDLER_UNREGISTERTRIGGERS_OFFSET))(this, FB557F0150FD30DF, BA5C5D775B456FF3);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIGGERHANDLER_START_OFFSET))(this);
	}
};
