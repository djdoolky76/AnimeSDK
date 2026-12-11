#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriWare/CriDisposable.h"
#include "unitysdk/CriWare/CriAtomExOutputPort_Config.h"

#define CRIWARE_CRIATOMEXOUTPUTPORT_CALCULATEWORKSIZE_OFFSET UNITYSDK_OFFSET(0xD8E3DE0)
#define CRIWARE_CRIATOMEXOUTPUTPORT_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD8E41F0)
#define CRIWARE_CRIATOMEXOUTPUTPORT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD8E41D0)
#define CRIWARE_CRIATOMEXOUTPUTPORT_FINALIZE_OFFSET UNITYSDK_OFFSET(0xD8E3D70)
#define CRIWARE_CRIATOMEXOUTPUTPORT_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD8E42B0)
#define CRIWARE_CRIATOMEXOUTPUTPORT_GET_NATIVEHANDLE_OFFSET UNITYSDK_OFFSET(0xD8E3AC0)
#define CRIWARE_CRIATOMEXOUTPUTPORT_ISDESTROYABLE_OFFSET UNITYSDK_OFFSET(0xD8E39C0)
#define CRIWARE_CRIATOMEXOUTPUTPORT_SETASRRACKID_OFFSET UNITYSDK_OFFSET(0xD8E3AD0)
#define CRIWARE_CRIATOMEXOUTPUTPORT_SETMONAURALMIX_OFFSET UNITYSDK_OFFSET(0xD8E40D0)
#define CRIWARE_CRIATOMEXOUTPUTPORT_SETVIBRATIONCHANNELLEVEL_OFFSET UNITYSDK_OFFSET(0xD8E3F30)
#define CRIWARE_CRIATOMEXOUTPUTPORT_SET_NATIVEHANDLE_OFFSET UNITYSDK_OFFSET(0xD8E3BD0)
#define CRIWARE_CRIATOMEXOUTPUTPORT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD8E4050)
#define CRIWARE_CRIATOMEXOUTPUTPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xD8E3BE0)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomExOutputPort_TypeDefinitionIndex = 57218;

	class CriAtomExOutputPort : public ::CriWare::CriDisposable
	{
	public:
		// static const ::System::UInt32 MaxNameLength = 0x40; // 0x0
		::System::IntPtr _NativeHandle_k__BackingField; // 0x20
		::System::Boolean hasExistingNativeHandle; // 0x28

		::System::Void _ctor(::CriWare::CriAtomExOutputPort_Config F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriAtomExOutputPort_Config))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXOUTPUTPORT__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void _ctor_1(::System::IntPtr B18CACFAF094AF90)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXOUTPUTPORT__CTOR_1_OFFSET))(this, B18CACFAF094AF90);
		}

		::System::Boolean IsDestroyable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXOUTPUTPORT_ISDESTROYABLE_OFFSET))(this);
		}

		::System::IntPtr get_NativeHandle()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXOUTPUTPORT_GET_NATIVEHANDLE_OFFSET))(this);
		}

		::System::Void SetAsrRackId(::System::Int32 F85B32BA92D8A01B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXOUTPUTPORT_SETASRRACKID_OFFSET))(this, F85B32BA92D8A01B);
		}

		::System::Void set_NativeHandle(::System::IntPtr E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXOUTPUTPORT_SET_NATIVEHANDLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXOUTPUTPORT_FINALIZE_OFFSET))(this);
		}

		::System::Int32 CalculateWorkSize(::CriWare::CriAtomExOutputPort_Config F060E33C3417F783)
		{
			return ((::System::Int32(*)(::PVOID, ::CriWare::CriAtomExOutputPort_Config))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXOUTPUTPORT_CALCULATEWORKSIZE_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void SetVibrationChannelLevel(::System::Int32 E9AF42A331F4B8B1, ::System::Single B87F71C1D8C0A03E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXOUTPUTPORT_SETVIBRATIONCHANNELLEVEL_OFFSET))(this, E9AF42A331F4B8B1, B87F71C1D8C0A03E);
		}

		::System::Void SetMonauralMix(::System::Boolean A1AE96D41D9798AC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXOUTPUTPORT_SETMONAURALMIX_OFFSET))(this, A1AE96D41D9798AC);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXOUTPUTPORT_DISPOSE_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXOUTPUTPORT_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		::System::Boolean get_isAvailable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXOUTPUTPORT_GET_ISAVAILABLE_OFFSET))(this);
		}
	};
}
