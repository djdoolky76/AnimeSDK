#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/UnityEngine/jvalue.h"

namespace System { class String; }
namespace UnityEngine { class AndroidJavaProxy; }
namespace UnityEngine { class AndroidJavaRunnable; }

#define UNITYENGINE_ANDROIDJNIHELPER_BOX_1_OFFSET UNITYSDK_OFFSET(0x150185D0)
#define UNITYENGINE_ANDROIDJNIHELPER_BOX_2_OFFSET UNITYSDK_OFFSET(0x15017300)
#define UNITYENGINE_ANDROIDJNIHELPER_BOX_OFFSET UNITYSDK_OFFSET(0x150172C0)
#define UNITYENGINE_ANDROIDJNIHELPER_CREATEJAVAPROXY_OFFSET UNITYSDK_OFFSET(0x150139C0)
#define UNITYENGINE_ANDROIDJNIHELPER_CREATEJAVARUNNABLE_OFFSET UNITYSDK_OFFSET(0x15012F50)
#define UNITYENGINE_ANDROIDJNIHELPER_CREATEJNIARGARRAY_OFFSET UNITYSDK_OFFSET(0x15018850)
#define UNITYENGINE_ANDROIDJNIHELPER_DELETEJNIARGARRAY_OFFSET UNITYSDK_OFFSET(0x15018830)
#define UNITYENGINE_ANDROIDJNIHELPER_GETCONSTRUCTORID_1_OFFSET UNITYSDK_OFFSET(0x150185B0)
#define UNITYENGINE_ANDROIDJNIHELPER_GETCONSTRUCTORID_OFFSET UNITYSDK_OFFSET(0x1500CAB0)
#define UNITYENGINE_ANDROIDJNIHELPER_GETMETHODID_1_OFFSET UNITYSDK_OFFSET(0x15017450)

namespace UnityEngine
{
	inline static constexpr unsigned int AndroidJNIHelper_TypeDefinitionIndex = 60702;

	class AndroidJNIHelper : public ::System::Object
	{
	public:
		static ::System::IntPtr GetConstructorID(::System::IntPtr FF8BCFA11D245E96, ::System::String* FA1E85B30E6631A7)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANDROIDJNIHELPER_GETCONSTRUCTORID_OFFSET))(FF8BCFA11D245E96, FA1E85B30E6631A7);
		}

		static ::System::IntPtr GetConstructorID_1(::System::IntPtr B0F02C6EF4C71165, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANDROIDJNIHELPER_GETCONSTRUCTORID_1_OFFSET))(B0F02C6EF4C71165, B16B01AD73B7A9C7);
		}

		static ::System::IntPtr CreateJavaRunnable(::UnityEngine::AndroidJavaRunnable* FAEF415893D7BBF4)
		{
			return ((::System::IntPtr(*)(::UnityEngine::AndroidJavaRunnable*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANDROIDJNIHELPER_CREATEJAVARUNNABLE_OFFSET))(FAEF415893D7BBF4);
		}

		static ::System::IntPtr Box(::System::Boolean E195662459BB85EA)
		{
			return ((::System::IntPtr(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_ANDROIDJNIHELPER_BOX_OFFSET))(E195662459BB85EA);
		}

		static ::System::IntPtr CreateJavaProxy(::UnityEngine::AndroidJavaProxy* AF8DFD83196701C8)
		{
			return ((::System::IntPtr(*)(::UnityEngine::AndroidJavaProxy*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANDROIDJNIHELPER_CREATEJAVAPROXY_OFFSET))(AF8DFD83196701C8);
		}

		static ::System::IntPtr GetMethodID_1(::System::IntPtr FF8BCFA11D245E96, ::System::String* F68944EED7D71C0F, ::System::String* FA1E85B30E6631A7, ::System::Boolean FEC38927639D12EC)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_ANDROIDJNIHELPER_GETMETHODID_1_OFFSET))(FF8BCFA11D245E96, F68944EED7D71C0F, FA1E85B30E6631A7, FEC38927639D12EC);
		}

		static ::System::IntPtr Box_1(::UnityEngine::jvalue B46EDD121193FFAE, ::System::String* FEB8C2213C6A970E, ::System::String* FA1E85B30E6631A7)
		{
			return ((::System::IntPtr(*)(::UnityEngine::jvalue, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANDROIDJNIHELPER_BOX_1_OFFSET))(B46EDD121193FFAE, FEB8C2213C6A970E, FA1E85B30E6631A7);
		}

		static ::System::IntPtr Box_2(::System::Int32 E195662459BB85EA)
		{
			return ((::System::IntPtr(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_ANDROIDJNIHELPER_BOX_2_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void DeleteJNIArgArray(::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::System::Span_1<::UnityEngine::jvalue> FA0BEBCE7EE53D74)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Object*>*, ::System::Span_1<::UnityEngine::jvalue>))((::PBYTE)hIl2Cpp + UNITYENGINE_ANDROIDJNIHELPER_DELETEJNIARGARRAY_OFFSET))(B16B01AD73B7A9C7, FA0BEBCE7EE53D74);
		}

		static ::System::Void CreateJNIArgArray(::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::System::Span_1<::UnityEngine::jvalue> FA0BEBCE7EE53D74)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Object*>*, ::System::Span_1<::UnityEngine::jvalue>))((::PBYTE)hIl2Cpp + UNITYENGINE_ANDROIDJNIHELPER_CREATEJNIARGARRAY_OFFSET))(B16B01AD73B7A9C7, FA0BEBCE7EE53D74);
		}
	};
}
