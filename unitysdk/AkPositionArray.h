#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AkVector64;

#define AKPOSITIONARRAY_ADD_OFFSET UNITYSDK_OFFSET(0x613CB90)
#define AKPOSITIONARRAY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x613C8D0)
#define AKPOSITIONARRAY_EXPANDCAPACITY_OFFSET UNITYSDK_OFFSET(0x613CD70)
#define AKPOSITIONARRAY_FINALIZE_OFFSET UNITYSDK_OFFSET(0x613C910)
#define AKPOSITIONARRAY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x613CE40)
#define AKPOSITIONARRAY_MODIFYDATAATINDEX_OFFSET UNITYSDK_OFFSET(0x613C990)
#define AKPOSITIONARRAY_RESET_OFFSET UNITYSDK_OFFSET(0x613C900)
#define AKPOSITIONARRAY_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x613CB80)
#define AKPOSITIONARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x613C890)

inline static constexpr unsigned int AkPositionArray_TypeDefinitionIndex = 55875;

class AkPositionArray : public ::System::Object
{
public:
	::System::UInt32 _Count_k__BackingField; // 0x10
	::System::UInt32 m_MaxCount; // 0x14
	::System::IntPtr m_Current; // 0x18
	::System::IntPtr m_Buffer; // 0x20

	::System::Void _ctor(::System::UInt32 F582BCBF2F36B1CB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AKPOSITIONARRAY__CTOR_OFFSET))(this, F582BCBF2F36B1CB);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPOSITIONARRAY_DISPOSE_OFFSET))(this);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPOSITIONARRAY_RESET_OFFSET))(this);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPOSITIONARRAY_FINALIZE_OFFSET))(this);
	}

	::System::Void ModifyDataAtIndex(::System::Int32 A49D34EC4D431153, ::AkVector64* A63B5893CA16FB8D, ::UnityEngine::Vector3 FF581B637F99B8F8, ::UnityEngine::Vector3 F0B9495A8426EC70)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::AkVector64*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AKPOSITIONARRAY_MODIFYDATAATINDEX_OFFSET))(this, A49D34EC4D431153, A63B5893CA16FB8D, FF581B637F99B8F8, F0B9495A8426EC70);
	}

	::System::Void set_Count(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AKPOSITIONARRAY_SET_COUNT_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void Add(::AkVector64* A63B5893CA16FB8D, ::UnityEngine::Vector3 FF581B637F99B8F8, ::UnityEngine::Vector3 F0B9495A8426EC70)
	{
		return ((::System::Void(*)(::PVOID, ::AkVector64*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AKPOSITIONARRAY_ADD_OFFSET))(this, A63B5893CA16FB8D, FF581B637F99B8F8, F0B9495A8426EC70);
	}

	::System::Void ExpandCapacity()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPOSITIONARRAY_EXPANDCAPACITY_OFFSET))(this);
	}

	::System::UInt32 get_Count()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPOSITIONARRAY_GET_COUNT_OFFSET))(this);
	}
};
