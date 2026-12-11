#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AC21C7896C12C352;
class EA1BA6EA1432F2D7;
namespace miHoYo::HYG::FGraph { class FasterNode; }

#define MIHOYO_HYG_FGRAPH_TESTELE_CLONE_OFFSET UNITYSDK_OFFSET(0xD9A0B70)
#define MIHOYO_HYG_FGRAPH_TESTELE_GET_CHILD_OFFSET UNITYSDK_OFFSET(0xD9A0B10)
#define MIHOYO_HYG_FGRAPH_TESTELE_GET_GUID_OFFSET UNITYSDK_OFFSET(0xD9A0B30)
#define MIHOYO_HYG_FGRAPH_TESTELE_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xD9A0B20)
#define MIHOYO_HYG_FGRAPH_TESTELE_SET_CHILD_OFFSET UNITYSDK_OFFSET(0xD9A0B40)
#define MIHOYO_HYG_FGRAPH_TESTELE_SET_GUID_OFFSET UNITYSDK_OFFSET(0xD9A0B80)
#define MIHOYO_HYG_FGRAPH_TESTELE_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xD9A0B50)
#define MIHOYO_HYG_FGRAPH_TESTELE__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A0B60)

namespace miHoYo::HYG::FGraph
{
	inline static constexpr unsigned int TestEle_TypeDefinitionIndex = 61097;

	class TestEle : public ::System::Object
	{
	public:
		::miHoYo::HYG::FGraph::FasterNode* node; // 0x10
		::EA1BA6EA1432F2D7* _Owner_k__BackingField; // 0x18
		::System::UInt32 _Guid_k__BackingField; // 0x20
		::System::Byte _padding0[0x4];
		::AC21C7896C12C352* _Child_k__BackingField; // 0x28
		::System::Int32 xxxx; // 0x30
		::System::Int32 yyy; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_TESTELE__CTOR_OFFSET))(this);
		}

		::AC21C7896C12C352* get_Child()
		{
			return ((::AC21C7896C12C352*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_TESTELE_GET_CHILD_OFFSET))(this);
		}

		::EA1BA6EA1432F2D7* get_Owner()
		{
			return ((::EA1BA6EA1432F2D7*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_TESTELE_GET_OWNER_OFFSET))(this);
		}

		::System::UInt32 get_Guid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_TESTELE_GET_GUID_OFFSET))(this);
		}

		::System::Void set_Child(::AC21C7896C12C352* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::AC21C7896C12C352*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_TESTELE_SET_CHILD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Owner(::EA1BA6EA1432F2D7* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_TESTELE_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_TESTELE_CLONE_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_TESTELE_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
