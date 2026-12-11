#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace CriWare { class CriAudioReadStream_Delegate; }
namespace CriWare { class CriAudioReadStream_InternalDelegate; }

#define CRIWARE_CRIAUDIOREADSTREAM_GET_CALLBACKFUNCTION_OFFSET UNITYSDK_OFFSET(0xD934D40)
#define CRIWARE_CRIAUDIOREADSTREAM_GET_CALLBACKPOINTER_OFFSET UNITYSDK_OFFSET(0xD934D50)
#define CRIWARE_CRIAUDIOREADSTREAM_SET_CALLBACKFUNCTION_OFFSET UNITYSDK_OFFSET(0xD934ED0)
#define CRIWARE_CRIAUDIOREADSTREAM_SET_CALLBACKPOINTER_OFFSET UNITYSDK_OFFSET(0xD934EB0)
#define CRIWARE_CRIAUDIOREADSTREAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD934EC0)
#define CRIWARE_CRIAUDIOREADSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD934D60)

namespace CriWare
{
	inline static constexpr unsigned int CriAudioReadStream_TypeDefinitionIndex = 57431;

	class CriAudioReadStream : public ::System::Object
	{
	public:
		::CriWare::CriAudioReadStream_InternalDelegate* internalDelegate; // 0x10
		::System::IntPtr _callbackPointer_k__BackingField; // 0x18
		::System::IntPtr _callbackFunction_k__BackingField; // 0x20

		::System::Void _ctor(::CriWare::CriAudioReadStream_Delegate* B3D271288425E9AB, ::System::Int32 BA58D07659C601F2, ::System::Int32 E24CCF5EA8CFE8C7)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriAudioReadStream_Delegate*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOREADSTREAM__CTOR_OFFSET))(this, B3D271288425E9AB, BA58D07659C601F2, E24CCF5EA8CFE8C7);
		}

		::System::Void _ctor_1(::System::IntPtr A2AA0D7CD8765F9C, ::System::IntPtr FE132056F73E4B4A)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOREADSTREAM__CTOR_1_OFFSET))(this, A2AA0D7CD8765F9C, FE132056F73E4B4A);
		}

		::System::IntPtr get_callbackFunction()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOREADSTREAM_GET_CALLBACKFUNCTION_OFFSET))(this);
		}

		::System::IntPtr get_callbackPointer()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOREADSTREAM_GET_CALLBACKPOINTER_OFFSET))(this);
		}

		::System::Void set_callbackPointer(::System::IntPtr E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOREADSTREAM_SET_CALLBACKPOINTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_callbackFunction(::System::IntPtr E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOREADSTREAM_SET_CALLBACKFUNCTION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
