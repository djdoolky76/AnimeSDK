#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class BD27EA34292CCC56;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG { class IBlackboardOwner; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG { template <typename T1, typename T2, typename T3> class ReplicatedDic_3; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_BLACKBOARD_ADD_OFFSET UNITYSDK_OFFSET(0xD38BD00)
#define MIHOYO_HYG_BLACKBOARD_AFTERALLOCATE_OFFSET UNITYSDK_OFFSET(0xD38CDD0)
#define MIHOYO_HYG_BLACKBOARD_ALLOCATEBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xD38C480)
#define MIHOYO_HYG_BLACKBOARD_ALLOCATEVAR_OFFSET UNITYSDK_OFFSET(0xD38B280)
#define MIHOYO_HYG_BLACKBOARD_ATTACHBLACKBOARDVARFROMCONTAINER_OFFSET UNITYSDK_OFFSET(0xD38D4D0)
#define MIHOYO_HYG_BLACKBOARD_ATTACHBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xD38C530)
#define MIHOYO_HYG_BLACKBOARD_BEFOREDEALLOCATE_OFFSET UNITYSDK_OFFSET(0xD38D8B0)
#define MIHOYO_HYG_BLACKBOARD_CALCULATEBYTECOUNT_OFFSET UNITYSDK_OFFSET(0xD38D620)
#define MIHOYO_HYG_BLACKBOARD_CALCULATEDELTABYTECOUNT_OFFSET UNITYSDK_OFFSET(0xD38E1E0)
#define MIHOYO_HYG_BLACKBOARD_DEALLOCATEBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xD38B000)
#define MIHOYO_HYG_BLACKBOARD_DEALLOCATEVAR_OFFSET UNITYSDK_OFFSET(0xD38C8A0)
#define MIHOYO_HYG_BLACKBOARD_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD38C030)
#define MIHOYO_HYG_BLACKBOARD_FLUSH_OFFSET UNITYSDK_OFFSET(0xD38DF30)
#define MIHOYO_HYG_BLACKBOARD_GENDELTA_OFFSET UNITYSDK_OFFSET(0xD38C140)
#define MIHOYO_HYG_BLACKBOARD_GETORADDVAR_OFFSET UNITYSDK_OFFSET(0xD38C600)
#define MIHOYO_HYG_BLACKBOARD_GET_CANBUSINESSMUTATEVARS_OFFSET UNITYSDK_OFFSET(0xD38D960)
#define MIHOYO_HYG_BLACKBOARD_GET_CONFIGDB_OFFSET UNITYSDK_OFFSET(0xD38B200)
#define MIHOYO_HYG_BLACKBOARD_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xD38AD00)
#define MIHOYO_HYG_BLACKBOARD_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xD38D9F0)
#define MIHOYO_HYG_BLACKBOARD_MARKDIRTY_OFFSET UNITYSDK_OFFSET(0xD38A9C0)
#define MIHOYO_HYG_BLACKBOARD_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xD38AAE0)
#define MIHOYO_HYG_BLACKBOARD_READDELTAFROM_OFFSET UNITYSDK_OFFSET(0xD38CE70)
#define MIHOYO_HYG_BLACKBOARD_READFROM_OFFSET UNITYSDK_OFFSET(0xD38B550)
#define MIHOYO_HYG_BLACKBOARD_RECONNECTBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xD38CA90)
#define MIHOYO_HYG_BLACKBOARD_RESET_OFFSET UNITYSDK_OFFSET(0xD38B910)
#define MIHOYO_HYG_BLACKBOARD_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xD38B470)
#define MIHOYO_HYG_BLACKBOARD_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD38E540)
#define MIHOYO_HYG_BLACKBOARD_TRYGETVAR_OFFSET UNITYSDK_OFFSET(0xD38C960)
#define MIHOYO_HYG_BLACKBOARD_WRITEDELTATO_OFFSET UNITYSDK_OFFSET(0xD38D120)
#define MIHOYO_HYG_BLACKBOARD_WRITETO_OFFSET UNITYSDK_OFFSET(0xD38AD50)
#define MIHOYO_HYG_BLACKBOARD__CTOR_OFFSET UNITYSDK_OFFSET(0xD38BF30)
#define MIHOYO_HYG_BLACKBOARD___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD38C5F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int Blackboard_TypeDefinitionIndex = 18237;

	class Blackboard : public ::System::Object
	{
	public:
		// static const ::System::Int32 MaxKeyCount = 0x200; // 0x0
		::miHoYo::HYG::ReplicatedDic_3<::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardVar*, ::miHoYo::HYG::Blackboard*>* keyToBlackboardVar; // 0x10
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _flushedVars; // 0x18
		::miHoYo::HYG::IBlackboardOwner* owner; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD__CTOR_OFFSET))(this);
		}

		::System::Void MarkDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_MARKDIRTY_OFFSET))(this);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_GET_COUNT_OFFSET))(this);
		}

		::System::Int32 WriteTo(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_WRITETO_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405);
		}

		static ::System::Void DeallocateBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
		{
			return ((::System::Void(*)(::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_DEALLOCATEBLACKBOARDVAR_OFFSET))(EB18CECC42A61B57);
		}

		::BD27EA34292CCC56* get_ConfigDb()
		{
			return ((::BD27EA34292CCC56*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_GET_CONFIGDB_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardVar* AllocateVar()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardVar*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_ALLOCATEVAR_OFFSET))(this);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Int32 ReadFrom(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_READFROM_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		static ::miHoYo::HYG::DataSharing::BlackboardVar* AllocateBlackboardVar()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardVar*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_ALLOCATEBLACKBOARDVAR_OFFSET))();
		}

		::System::Void AttachBlackboardVar(::System::UInt32 A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_ATTACHBLACKBOARDVAR_OFFSET))(this, A4976DFCF4542F84, EB18CECC42A61B57);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardVar* GetOrAddVar(::System::UInt32 A4976DFCF4542F84)
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardVar*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_GETORADDVAR_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void DeallocateVar(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_DEALLOCATEVAR_OFFSET))(this, EB18CECC42A61B57);
		}

		::System::Boolean TryGetVar(::System::UInt32 A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::BlackboardVar*& EB18CECC42A61B57)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardVar*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_TRYGETVAR_OFFSET))(this, A4976DFCF4542F84, EB18CECC42A61B57);
		}

		::System::Void ReconnectBlackboardVar()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_RECONNECTBLACKBOARDVAR_OFFSET))(this);
		}

		::System::Void AfterAllocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_AFTERALLOCATE_OFFSET))(this);
		}

		::System::Void Add(::System::UInt32 A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_ADD_OFFSET))(this, A4976DFCF4542F84, EB18CECC42A61B57);
		}

		::System::Int32 ReadDeltaFrom(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_READDELTAFROM_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405);
		}

		::System::Int32 WriteDeltaTo(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_WRITEDELTATO_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405);
		}

		::System::Void AttachBlackboardVarFromContainer(::System::UInt32 A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_ATTACHBLACKBOARDVARFROMCONTAINER_OFFSET))(this, A4976DFCF4542F84, EB18CECC42A61B57);
		}

		::System::Int32 CalculateByteCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_CALCULATEBYTECOUNT_OFFSET))(this);
		}

		::System::Void BeforeDeallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_BEFOREDEALLOCATE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_RESET_OFFSET))(this);
		}

		::System::Boolean get_CanBusinessMutateVars()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_GET_CANBUSINESSMUTATEVARS_OFFSET))(this);
		}

		::System::Boolean get_IsDirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_GET_ISDIRTY_OFFSET))(this);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_FLUSH_OFFSET))(this);
		}

		::System::Int32 CalculateDeltaByteCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_CALCULATEDELTABYTECOUNT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_TOSTRING_OFFSET))(this);
		}
	};
}
