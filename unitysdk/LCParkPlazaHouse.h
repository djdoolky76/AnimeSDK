#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/UnityEngine/Vector3.h"

class A31361E991C8D372;
class B5BC5960FD0E048B;
namespace Proto { class CarData; }
namespace Proto { class EntityData; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define LCPARKPLAZAHOUSE_DESTROYALLCARENTITY_OFFSET UNITYSDK_OFFSET(0xAFC9FA0)
#define LCPARKPLAZAHOUSE_GETCARDATAAT_OFFSET UNITYSDK_OFFSET(0xAFC98E0)
#define LCPARKPLAZAHOUSE_GETCARENTITYGUID_OFFSET UNITYSDK_OFFSET(0xAFC7F10)
#define LCPARKPLAZAHOUSE_GETLOCALPLAYERCARSLOTREALINDEX_OFFSET UNITYSDK_OFFSET(0xAFCA1E0)
#define LCPARKPLAZAHOUSE_GET_CURRENTENTITYDATA_OFFSET UNITYSDK_OFFSET(0xAFC9860)
#define LCPARKPLAZAHOUSE_INITPARKHOUSE_OFFSET UNITYSDK_OFFSET(0xAFC8320)
#define LCPARKPLAZAHOUSE_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xAFC9EF0)
#define LCPARKPLAZAHOUSE_ONINIT_OFFSET UNITYSDK_OFFSET(0xAFC9CE0)
#define LCPARKPLAZAHOUSE_ONOBJECTINSTANTIATED_OFFSET UNITYSDK_OFFSET(0xAFCAE50)
#define LCPARKPLAZAHOUSE_ONRESET_OFFSET UNITYSDK_OFFSET(0xAFC9AD0)
#define LCPARKPLAZAHOUSE_READFROM_OFFSET UNITYSDK_OFFSET(0xAFCB1B0)
#define LCPARKPLAZAHOUSE_READSLOTCONFIG_OFFSET UNITYSDK_OFFSET(0xAFCA420)
#define LCPARKPLAZAHOUSE_TRYPARSEFLOATPAIR_OFFSET UNITYSDK_OFFSET(0xAFC7FE0)
#define LCPARKPLAZAHOUSE_TRYPARSEFLOAT_OFFSET UNITYSDK_OFFSET(0xAFCAD20)
#define LCPARKPLAZAHOUSE_WRITETO_OFFSET UNITYSDK_OFFSET(0xAFCA140)
#define LCPARKPLAZAHOUSE__CTOR_OFFSET UNITYSDK_OFFSET(0xAFC8240)
#define LCPARKPLAZAHOUSE__ONOBJECTINSTANTIATED_B__13_0_OFFSET UNITYSDK_OFFSET(0xAFCB1A0)
#define LCPARKPLAZAHOUSE__READFROM_B__19_0_OFFSET UNITYSDK_OFFSET(0xAFC8310)
#define LCPARKPLAZAHOUSE___IFIXBASEPROXY_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xAFCAE40)
#define LCPARKPLAZAHOUSE___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xAFCB430)
#define LCPARKPLAZAHOUSE___IFIXBASEPROXY_ONRESET_OFFSET UNITYSDK_OFFSET(0xAFC9850)

inline static constexpr unsigned int LCParkPlazaHouse_TypeDefinitionIndex = 5773;

class LCParkPlazaHouse : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::A31361E991C8D372* _lcRoot; // 0x58
	::UnityEngine::GameObject* _mainGo; // 0x60
	::System::Collections::Generic::List_1<::System::UInt64>* _parkingCarEntities; // 0x68
	::System::Collections::Generic::List_1<::System::Object*>* _parkingSlotConfigs; // 0x70
	::HYGProtoTool::ProtoRef_1<::Proto::EntityData*> _currentdataRef; // 0x78
	::System::Byte _padding0[0x8];
	::System::Int32 _slotNum; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE__CTOR_OFFSET))(this);
	}

	::System::UInt64 GetCarEntityGuid(::System::Int32 ECA37EE6E340211F)
	{
		return ((::System::UInt64(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE_GETCARENTITYGUID_OFFSET))(this, ECA37EE6E340211F);
	}

	::System::Boolean TryParseFloatPair(::System::String* ED98CF975E7FF3B0, ::UnityEngine::Vector3& A3497B133B82518D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE_TRYPARSEFLOATPAIR_OFFSET))(this, ED98CF975E7FF3B0, A3497B133B82518D);
	}

	::System::Void _ReadFrom_b__19_0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE__READFROM_B__19_0_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_OnReset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE___IFIXBASEPROXY_ONRESET_OFFSET))(this);
	}

	::Proto::EntityData* get_CurrentEntityData()
	{
		return ((::Proto::EntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE_GET_CURRENTENTITYDATA_OFFSET))(this);
	}

	::Proto::CarData* GetCarDataAt(::System::Int32 B3851F917B499A71)
	{
		return ((::Proto::CarData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE_GETCARDATAAT_OFFSET))(this, B3851F917B499A71);
	}

	::System::Void OnReset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE_ONRESET_OFFSET))(this);
	}

	::System::Void OnInit()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE_ONINIT_OFFSET))(this);
	}

	::System::Void OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE_ONENDPLAY_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void InitParkHouse()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE_INITPARKHOUSE_OFFSET))(this);
	}

	::System::Void WriteTo(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE_WRITETO_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Int32 GetLocalPlayerCarSlotRealIndex()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE_GETLOCALPLAYERCARSLOTREALINDEX_OFFSET))(this);
	}

	::System::Void ReadSlotConfig()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE_READSLOTCONFIG_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE___IFIXBASEPROXY_ONENDPLAY_OFFSET))(this, BB578268137759BE);
	}

	::System::Void OnObjectInstantiated(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE_ONOBJECTINSTANTIATED_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void _OnObjectInstantiated_b__13_0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE__ONOBJECTINSTANTIATED_B__13_0_OFFSET))(this);
	}

	::System::Boolean TryParseFloat(::System::String* ED98CF975E7FF3B0, ::System::Single& F90DB48AA708249E)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single&))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE_TRYPARSEFLOAT_OFFSET))(this, ED98CF975E7FF3B0, F90DB48AA708249E);
	}

	::System::Void ReadFrom(::B5BC5960FD0E048B* ECB0CF12B4525A5C)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE_READFROM_OFFSET))(this, ECB0CF12B4525A5C);
	}

	::System::Void __iFixBaseProxy_OnInit()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE___IFIXBASEPROXY_ONINIT_OFFSET))(this);
	}

	::System::Void DestroyAllCarEntity()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE_DESTROYALLCARENTITY_OFFSET))(this);
	}
};
