#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace CriWare { class CriAudioWriteStream_Delegate; }
namespace CriWare { class CriAudioWriteStream_InternalDelegate; }

#define CRIWARE_CRIAUDIOWRITESTREAM_GET_CALLBACKFUNCTION_OFFSET UNITYSDK_OFFSET(0xD93A6D0)
#define CRIWARE_CRIAUDIOWRITESTREAM_GET_CALLBACKPOINTER_OFFSET UNITYSDK_OFFSET(0xD93A550)
#define CRIWARE_CRIAUDIOWRITESTREAM_SET_CALLBACKFUNCTION_OFFSET UNITYSDK_OFFSET(0xD93A6C0)
#define CRIWARE_CRIAUDIOWRITESTREAM_SET_CALLBACKPOINTER_OFFSET UNITYSDK_OFFSET(0xD93A540)
#define CRIWARE_CRIAUDIOWRITESTREAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD93A6B0)
#define CRIWARE_CRIAUDIOWRITESTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD93A560)

namespace CriWare
{
	inline static constexpr unsigned int CriAudioWriteStream_TypeDefinitionIndex = 57454;

	class CriAudioWriteStream : public ::System::Object
	{
	public:
		::CriWare::CriAudioWriteStream_InternalDelegate* internalDelegate; // 0x10
		::System::IntPtr _callbackFunction_k__BackingField; // 0x18
		::System::IntPtr _callbackPointer_k__BackingField; // 0x20

		::System::Void _ctor(::CriWare::CriAudioWriteStream_Delegate* B3D271288425E9AB, ::System::Int32 BA58D07659C601F2, ::System::Int32 E24CCF5EA8CFE8C7)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriAudioWriteStream_Delegate*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOWRITESTREAM__CTOR_OFFSET))(this, B3D271288425E9AB, BA58D07659C601F2, E24CCF5EA8CFE8C7);
		}

		::System::Void _ctor_1(::System::IntPtr A2AA0D7CD8765F9C, ::System::IntPtr FE132056F73E4B4A)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOWRITESTREAM__CTOR_1_OFFSET))(this, A2AA0D7CD8765F9C, FE132056F73E4B4A);
		}

		::System::Void set_callbackPointer(::System::IntPtr E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOWRITESTREAM_SET_CALLBACKPOINTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::IntPtr get_callbackPointer()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOWRITESTREAM_GET_CALLBACKPOINTER_OFFSET))(this);
		}

		::System::Void set_callbackFunction(::System::IntPtr E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOWRITESTREAM_SET_CALLBACKFUNCTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::IntPtr get_callbackFunction()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOWRITESTREAM_GET_CALLBACKFUNCTION_OFFSET))(this);
		}
	};
}
