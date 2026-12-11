#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/UnityEngine/jvalue.h"

namespace System { class Array; }
namespace System { class String; }
namespace UnityEngine { class AndroidJavaObject; }
namespace UnityEngine { class AndroidJavaProxy; }
namespace UnityEngine { class AndroidJavaRunnable; }

#define UNITYENGINE__ANDROIDJNIHELPER_BOX_OFFSET UNITYSDK_OFFSET(0x15011A70)
#define UNITYENGINE__ANDROIDJNIHELPER_CONVERTTOJNIARRAY_OFFSET UNITYSDK_OFFSET(0x1500FF80)
#define UNITYENGINE__ANDROIDJNIHELPER_CREATEJAVAPROXY_OFFSET UNITYSDK_OFFSET(0x15013B00)
#define UNITYENGINE__ANDROIDJNIHELPER_CREATEJAVARUNNABLE_OFFSET UNITYSDK_OFFSET(0x15013840)
#define UNITYENGINE__ANDROIDJNIHELPER_CREATEJNIARGARRAY_OFFSET UNITYSDK_OFFSET(0x15013030)
#define UNITYENGINE__ANDROIDJNIHELPER_DELETEJNIARGARRAY_OFFSET UNITYSDK_OFFSET(0x1500DB80)
#define UNITYENGINE__ANDROIDJNIHELPER_GETCONSTRUCTORID_1_OFFSET UNITYSDK_OFFSET(0x1500F8D0)
#define UNITYENGINE__ANDROIDJNIHELPER_GETCONSTRUCTORID_OFFSET UNITYSDK_OFFSET(0x1500C990)
#define UNITYENGINE__ANDROIDJNIHELPER_GETMETHODIDFALLBACK_OFFSET UNITYSDK_OFFSET(0x1500D8A0)
#define UNITYENGINE__ANDROIDJNIHELPER_GETMETHODID_1_OFFSET UNITYSDK_OFFSET(0x15013D30)
#define UNITYENGINE__ANDROIDJNIHELPER_GETSIGNATURE_2_OFFSET UNITYSDK_OFFSET(0x1500C9B0)
#define UNITYENGINE__ANDROIDJNIHELPER_GETSIGNATURE_OFFSET UNITYSDK_OFFSET(0x1500CAC0)
#define UNITYENGINE__ANDROIDJNIHELPER_INVOKEJAVAPROXYMETHOD_OFFSET UNITYSDK_OFFSET(0x1500DC90)
#define UNITYENGINE__ANDROIDJNIHELPER_UNBOXARRAY_OFFSET UNITYSDK_OFFSET(0x1500EC90)
#define UNITYENGINE__ANDROIDJNIHELPER_UNBOX_OFFSET UNITYSDK_OFFSET(0x1500DF40)

namespace UnityEngine
{
	inline static constexpr unsigned int _AndroidJNIHelper_TypeDefinitionIndex = 60691;

	class _AndroidJNIHelper : public ::System::Object
	{
	public:
		static ::System::IntPtr GetConstructorID(::System::IntPtr B0F02C6EF4C71165, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE__ANDROIDJNIHELPER_GETCONSTRUCTORID_OFFSET))(B0F02C6EF4C71165, B16B01AD73B7A9C7);
		}

		static ::System::String* GetSignature(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE__ANDROIDJNIHELPER_GETSIGNATURE_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::IntPtr GetMethodIDFallback(::System::IntPtr B0F02C6EF4C71165, ::System::String* F68944EED7D71C0F, ::System::String* FA1E85B30E6631A7, ::System::Boolean FEC38927639D12EC)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE__ANDROIDJNIHELPER_GETMETHODIDFALLBACK_OFFSET))(B0F02C6EF4C71165, F68944EED7D71C0F, FA1E85B30E6631A7, FEC38927639D12EC);
		}

		static ::System::Void DeleteJNIArgArray(::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::System::Span_1<::UnityEngine::jvalue> FA0BEBCE7EE53D74)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Object*>*, ::System::Span_1<::UnityEngine::jvalue>))((::PBYTE)hIl2Cpp + UNITYENGINE__ANDROIDJNIHELPER_DELETEJNIARGARRAY_OFFSET))(B16B01AD73B7A9C7, FA0BEBCE7EE53D74);
		}

		static ::System::IntPtr InvokeJavaProxyMethod(::UnityEngine::AndroidJavaProxy* AF8DFD83196701C8, ::System::IntPtr E7158E5F86913DD2, ::System::IntPtr A823552EFC93BE7D)
		{
			return ((::System::IntPtr(*)(::UnityEngine::AndroidJavaProxy*, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE__ANDROIDJNIHELPER_INVOKEJAVAPROXYMETHOD_OFFSET))(AF8DFD83196701C8, E7158E5F86913DD2, A823552EFC93BE7D);
		}

		static ::System::Object* Unbox(::UnityEngine::AndroidJavaObject* E6305A864FEE47A4)
		{
			return ((::System::Object*(*)(::UnityEngine::AndroidJavaObject*))((::PBYTE)hIl2Cpp + UNITYENGINE__ANDROIDJNIHELPER_UNBOX_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Object* UnboxArray(::UnityEngine::AndroidJavaObject* E6305A864FEE47A4)
		{
			return ((::System::Object*(*)(::UnityEngine::AndroidJavaObject*))((::PBYTE)hIl2Cpp + UNITYENGINE__ANDROIDJNIHELPER_UNBOXARRAY_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::IntPtr GetConstructorID_1(::System::IntPtr B0F02C6EF4C71165, ::System::String* FA1E85B30E6631A7)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE__ANDROIDJNIHELPER_GETCONSTRUCTORID_1_OFFSET))(B0F02C6EF4C71165, FA1E85B30E6631A7);
		}

		static ::System::IntPtr ConvertToJNIArray(::System::Array* E59ACB20668AB767)
		{
			return ((::System::IntPtr(*)(::System::Array*))((::PBYTE)hIl2Cpp + UNITYENGINE__ANDROIDJNIHELPER_CONVERTTOJNIARRAY_OFFSET))(E59ACB20668AB767);
		}

		static ::UnityEngine::AndroidJavaObject* Box(::System::Object* E6305A864FEE47A4)
		{
			return ((::UnityEngine::AndroidJavaObject*(*)(::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE__ANDROIDJNIHELPER_BOX_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::String* GetSignature_2(::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE__ANDROIDJNIHELPER_GETSIGNATURE_2_OFFSET))(B16B01AD73B7A9C7);
		}

		static ::System::Void CreateJNIArgArray(::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::System::Span_1<::UnityEngine::jvalue> B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Object*>*, ::System::Span_1<::UnityEngine::jvalue>))((::PBYTE)hIl2Cpp + UNITYENGINE__ANDROIDJNIHELPER_CREATEJNIARGARRAY_OFFSET))(B16B01AD73B7A9C7, B8B007D6F7F41854);
		}

		static ::System::IntPtr CreateJavaRunnable(::UnityEngine::AndroidJavaRunnable* FAEF415893D7BBF4)
		{
			return ((::System::IntPtr(*)(::UnityEngine::AndroidJavaRunnable*))((::PBYTE)hIl2Cpp + UNITYENGINE__ANDROIDJNIHELPER_CREATEJAVARUNNABLE_OFFSET))(FAEF415893D7BBF4);
		}

		static ::System::IntPtr CreateJavaProxy(::System::IntPtr AD383174ABECCEC0, ::System::IntPtr B587CB2CCBB5B3DD, ::UnityEngine::AndroidJavaProxy* AF8DFD83196701C8)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::IntPtr, ::UnityEngine::AndroidJavaProxy*))((::PBYTE)hIl2Cpp + UNITYENGINE__ANDROIDJNIHELPER_CREATEJAVAPROXY_OFFSET))(AD383174ABECCEC0, B587CB2CCBB5B3DD, AF8DFD83196701C8);
		}

		static ::System::IntPtr GetMethodID_1(::System::IntPtr B0F02C6EF4C71165, ::System::String* F68944EED7D71C0F, ::System::String* FA1E85B30E6631A7, ::System::Boolean FEC38927639D12EC)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE__ANDROIDJNIHELPER_GETMETHODID_1_OFFSET))(B0F02C6EF4C71165, F68944EED7D71C0F, FA1E85B30E6631A7, FEC38927639D12EC);
		}
	};
}
