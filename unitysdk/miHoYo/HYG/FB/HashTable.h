#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_FB_HASHTABLE_GETSLOT_OFFSET UNITYSDK_OFFSET(0x71CFBF0)
#define MIHOYO_HYG_FB_HASHTABLE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x71CFCD0)
#define MIHOYO_HYG_FB_HASHTABLE_GET_SHIFT_OFFSET UNITYSDK_OFFSET(0x71CFAB0)
#define MIHOYO_HYG_FB_HASHTABLE_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x71CFAC0)
#define MIHOYO_HYG_FB_HASHTABLE_LOG2_OFFSET UNITYSDK_OFFSET(0x71CFB40)
#define MIHOYO_HYG_FB_HASHTABLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x71CFAD0)
#define MIHOYO_HYG_FB_HASHTABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x71CFCE0)

namespace miHoYo::HYG::FB
{
	inline static constexpr unsigned int HashTable_TypeDefinitionIndex = 36411;

	class HashTable : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::SByte>** StaticGet_MaxPSL()
		{
			return (::Il2CppArray<::System::SByte>**)Il2CppClass::FromTypeDefinitionIndex(HashTable_TypeDefinitionIndex)->GetStaticField(0x1D140, 2);
		}
		// static const ::System::UInt64 GoldenRatio = 0x9E3779B97F4A7C15; // 0x0
		// static const ::System::Int32 DefaultCapacity = 0x8; // 0x0
		// static const ::System::Single DefaultLoadFactor; // 0x0
		// static const ::System::Single DefaultGrowFactor; // 0x0
		::Il2CppArray<::System::SByte>* _buckets; // 0x10
		::System::Single _loadFactor; // 0x18
		::System::UInt32 _shift; // 0x1C
		::System::UInt32 _count; // 0x20
		::System::Single _growFactor; // 0x24
		::System::UInt32 _maxPSL; // 0x28
		::System::Boolean _isResizing; // 0x2C
		::System::Byte _padding0[0x3];
		::System::UInt32 _size; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_FB_HASHTABLE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FB_HASHTABLE__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_Shift()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FB_HASHTABLE_GET_SHIFT_OFFSET))(this);
		}

		::System::UInt32 get_Size()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FB_HASHTABLE_GET_SIZE_OFFSET))(this);
		}

		static ::System::UInt32 Log2(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FB_HASHTABLE_LOG2_OFFSET))(E195662459BB85EA);
		}

		static ::System::UInt32 GetSlot(::System::UInt64 A558629AC86B2EC8, ::System::UInt32 F0C4195D45FF4AC5, ::System::UInt32 B52D16DC316D71C2)
		{
			return ((::System::UInt32(*)(::System::UInt64, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FB_HASHTABLE_GETSLOT_OFFSET))(A558629AC86B2EC8, F0C4195D45FF4AC5, B52D16DC316D71C2);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FB_HASHTABLE_GET_COUNT_OFFSET))(this);
		}
	};
}
