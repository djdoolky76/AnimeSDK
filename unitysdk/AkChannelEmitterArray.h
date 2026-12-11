#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AkVector64;

#define AKCHANNELEMITTERARRAY_ADD_OFFSET UNITYSDK_OFFSET(0x6159380)
#define AKCHANNELEMITTERARRAY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x6159290)
#define AKCHANNELEMITTERARRAY_FINALIZE_OFFSET UNITYSDK_OFFSET(0x6159160)
#define AKCHANNELEMITTERARRAY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x6159150)
#define AKCHANNELEMITTERARRAY_RESET_OFFSET UNITYSDK_OFFSET(0x6159370)
#define AKCHANNELEMITTERARRAY_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x6159720)
#define AKCHANNELEMITTERARRAY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6159620)
#define AKCHANNELEMITTERARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x6159300)

inline static constexpr unsigned int AkChannelEmitterArray_TypeDefinitionIndex = 55894;

class AkChannelEmitterArray : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_OffPosX()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AkChannelEmitterArray_TypeDefinitionIndex)->GetStaticField(0x14, 1);
	}
	static ::System::Int32* StaticGet_OffMask()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AkChannelEmitterArray_TypeDefinitionIndex)->GetStaticField(0x18, 1);
	}
	static ::System::Int32* StaticGet_OffPosY()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AkChannelEmitterArray_TypeDefinitionIndex)->GetStaticField(0x1C, 1);
	}
	static ::System::Int32* StaticGet_OffTop()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AkChannelEmitterArray_TypeDefinitionIndex)->GetStaticField(0x20, 1);
	}
	static ::System::Int32* StaticGet_OffPosZ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AkChannelEmitterArray_TypeDefinitionIndex)->GetStaticField(0x24, 1);
	}
	static ::System::Int32* StaticGet_NativeStructSize()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AkChannelEmitterArray_TypeDefinitionIndex)->GetStaticField(0x28, 1);
	}
	static ::System::Int32* StaticGet_OffFront()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AkChannelEmitterArray_TypeDefinitionIndex)->GetStaticField(0x2C, 1);
	}
	::System::IntPtr m_Buffer; // 0x10
	::System::UInt32 m_MaxCount; // 0x18
	::System::UInt32 _Count_k__BackingField; // 0x1C

	::System::Void _ctor(::System::UInt32 F582BCBF2F36B1CB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AKCHANNELEMITTERARRAY__CTOR_OFFSET))(this, F582BCBF2F36B1CB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKCHANNELEMITTERARRAY__CCTOR_OFFSET))();
	}

	::System::UInt32 get_Count()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCHANNELEMITTERARRAY_GET_COUNT_OFFSET))(this);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCHANNELEMITTERARRAY_FINALIZE_OFFSET))(this);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCHANNELEMITTERARRAY_RESET_OFFSET))(this);
	}

	::System::Void Add(::AkVector64* A63B5893CA16FB8D, ::UnityEngine::Vector3 FF581B637F99B8F8, ::UnityEngine::Vector3 F0B9495A8426EC70, ::System::UInt32 EFF8376469C04AE9)
	{
		return ((::System::Void(*)(::PVOID, ::AkVector64*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::UInt32))((::PBYTE)hIl2Cpp + AKCHANNELEMITTERARRAY_ADD_OFFSET))(this, A63B5893CA16FB8D, FF581B637F99B8F8, F0B9495A8426EC70, EFF8376469C04AE9);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCHANNELEMITTERARRAY_DISPOSE_OFFSET))(this);
	}

	::System::Void set_Count(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AKCHANNELEMITTERARRAY_SET_COUNT_OFFSET))(this, E195662459BB85EA);
	}
};
