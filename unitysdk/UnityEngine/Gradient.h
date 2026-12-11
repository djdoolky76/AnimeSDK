#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/GradientMode.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/GradientAlphaKey.h"
#include "unitysdk/UnityEngine/GradientColorKey.h"

#define UNITYENGINE_GRADIENT_CLEANUP_OFFSET UNITYSDK_OFFSET(0x150A4010)
#define UNITYENGINE_GRADIENT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x150A3930)
#define UNITYENGINE_GRADIENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x150A38A0)
#define UNITYENGINE_GRADIENT_EVALUATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A3720)
#define UNITYENGINE_GRADIENT_EVALUATE_OFFSET UNITYSDK_OFFSET(0x150A36E0)
#define UNITYENGINE_GRADIENT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x150A3FB0)
#define UNITYENGINE_GRADIENT_GETALPHAKEYSTEMP_OFFSET UNITYSDK_OFFSET(0x150A3AD0)
#define UNITYENGINE_GRADIENT_GETALPHAKEY_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A4020)
#define UNITYENGINE_GRADIENT_GETALPHAKEY_OFFSET UNITYSDK_OFFSET(0x150A3BA0)
#define UNITYENGINE_GRADIENT_GETCOLORKEYSTEMP_OFFSET UNITYSDK_OFFSET(0x150A3750)
#define UNITYENGINE_GRADIENT_GETCOLORKEY_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A3730)
#define UNITYENGINE_GRADIENT_GETCOLORKEY_OFFSET UNITYSDK_OFFSET(0x150A3850)
#define UNITYENGINE_GRADIENT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x150A4050)
#define UNITYENGINE_GRADIENT_GET_ALPHAKEYSTEMP_OFFSET UNITYSDK_OFFSET(0x150A3A10)
#define UNITYENGINE_GRADIENT_GET_ALPHAKEYS_OFFSET UNITYSDK_OFFSET(0x150A4070)
#define UNITYENGINE_GRADIENT_GET_COLORKEYSTEMP_OFFSET UNITYSDK_OFFSET(0x150A3BE0)
#define UNITYENGINE_GRADIENT_GET_COLORKEYS_OFFSET UNITYSDK_OFFSET(0x150A3BD0)
#define UNITYENGINE_GRADIENT_GET_MODE_OFFSET UNITYSDK_OFFSET(0x150A4030)
#define UNITYENGINE_GRADIENT_GET_NUMALPHAKEYS_OFFSET UNITYSDK_OFFSET(0x150A3B90)
#define UNITYENGINE_GRADIENT_GET_NUMCOLORKEYS_OFFSET UNITYSDK_OFFSET(0x150A3840)
#define UNITYENGINE_GRADIENT_INIT_OFFSET UNITYSDK_OFFSET(0x150A3A00)
#define UNITYENGINE_GRADIENT_INTERNAL_EQUALS_OFFSET UNITYSDK_OFFSET(0x150A3910)
#define UNITYENGINE_GRADIENT_SETALPHAKEYS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150A4040)
#define UNITYENGINE_GRADIENT_SETALPHAKEYS_OFFSET UNITYSDK_OFFSET(0x150A3E50)
#define UNITYENGINE_GRADIENT_SETCOLORKEYS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150A3920)
#define UNITYENGINE_GRADIENT_SETCOLORKEYS_OFFSET UNITYSDK_OFFSET(0x150A3D10)
#define UNITYENGINE_GRADIENT_SETKEYSFROM_OFFSET UNITYSDK_OFFSET(0x150A3890)
#define UNITYENGINE_GRADIENT_SETKEYS_1_OFFSET UNITYSDK_OFFSET(0x150A3CD0)
#define UNITYENGINE_GRADIENT_SETKEYS_OFFSET UNITYSDK_OFFSET(0x150A3740)
#define UNITYENGINE_GRADIENT_SET_ALPHAKEYS_OFFSET UNITYSDK_OFFSET(0x150A3F90)
#define UNITYENGINE_GRADIENT_SET_COLORKEYS_OFFSET UNITYSDK_OFFSET(0x150A4060)
#define UNITYENGINE_GRADIENT_SET_MODE_OFFSET UNITYSDK_OFFSET(0x150A3FA0)
#define UNITYENGINE_GRADIENT__CTOR_OFFSET UNITYSDK_OFFSET(0x150A39E0)

namespace UnityEngine
{
	inline static constexpr unsigned int Gradient_TypeDefinitionIndex = 52933;

	class Gradient : public ::System::Object
	{
	public:
		::System::IntPtr m_Ptr; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color Evaluate(::System::Single E593720934ACDA9A)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_EVALUATE_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void GetColorKey_Injected(::System::UInt32 A49D34EC4D431153, ::UnityEngine::GradientColorKey& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::GradientColorKey&))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_GETCOLORKEY_INJECTED_OFFSET))(this, A49D34EC4D431153, B8B007D6F7F41854);
		}

		::System::Void SetKeys(::Il2CppArray<::UnityEngine::GradientColorKey>* A4B14D6E161F0D4E, ::Il2CppArray<::UnityEngine::GradientAlphaKey>* E80BB54BB0030B75)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::GradientColorKey>*, ::Il2CppArray<::UnityEngine::GradientAlphaKey>*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_SETKEYS_OFFSET))(this, A4B14D6E161F0D4E, E80BB54BB0030B75);
		}

		::Unity::Collections::NativeArray_1<::UnityEngine::GradientColorKey> GetColorKeysTemp()
		{
			return ((::Unity::Collections::NativeArray_1<::UnityEngine::GradientColorKey>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_GETCOLORKEYSTEMP_OFFSET))(this);
		}

		::System::Void SetKeysFrom(::UnityEngine::Gradient* F4191CE07968336A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_SETKEYSFROM_OFFSET))(this, F4191CE07968336A);
		}

		::System::Boolean Equals(::UnityEngine::Gradient* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void SetColorKeys_Internal(::System::IntPtr A4B14D6E161F0D4E, ::System::UInt32 FB4814992E7E10D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_SETCOLORKEYS_INTERNAL_OFFSET))(this, A4B14D6E161F0D4E, FB4814992E7E10D2);
		}

		::System::Boolean Equals_1(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_EQUALS_1_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::Unity::Collections::NativeArray_1<::UnityEngine::GradientAlphaKey> get_alphaKeysTemp()
		{
			return ((::Unity::Collections::NativeArray_1<::UnityEngine::GradientAlphaKey>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_GET_ALPHAKEYSTEMP_OFFSET))(this);
		}

		::Unity::Collections::NativeArray_1<::UnityEngine::GradientAlphaKey> GetAlphaKeysTemp()
		{
			return ((::Unity::Collections::NativeArray_1<::UnityEngine::GradientAlphaKey>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_GETALPHAKEYSTEMP_OFFSET))(this);
		}

		::System::Void Evaluate_Injected(::System::Single E593720934ACDA9A, ::UnityEngine::Color& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_EVALUATE_INJECTED_OFFSET))(this, E593720934ACDA9A, B8B007D6F7F41854);
		}

		::System::Boolean Internal_Equals(::System::IntPtr EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_INTERNAL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Il2CppArray<::UnityEngine::GradientColorKey>* get_colorKeys()
		{
			return ((::Il2CppArray<::UnityEngine::GradientColorKey>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_GET_COLORKEYS_OFFSET))(this);
		}

		::Unity::Collections::NativeArray_1<::UnityEngine::GradientColorKey> get_colorKeysTemp()
		{
			return ((::Unity::Collections::NativeArray_1<::UnityEngine::GradientColorKey>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_GET_COLORKEYSTEMP_OFFSET))(this);
		}

		::System::Void SetKeys_1(::Unity::Collections::NativeArray_1<::UnityEngine::GradientColorKey> A4B14D6E161F0D4E, ::Unity::Collections::NativeArray_1<::UnityEngine::GradientAlphaKey> E80BB54BB0030B75)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::UnityEngine::GradientColorKey>, ::Unity::Collections::NativeArray_1<::UnityEngine::GradientAlphaKey>))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_SETKEYS_1_OFFSET))(this, A4B14D6E161F0D4E, E80BB54BB0030B75);
		}

		::System::Void set_alphaKeys(::Il2CppArray<::UnityEngine::GradientAlphaKey>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::GradientAlphaKey>*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_SET_ALPHAKEYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_mode(::UnityEngine::GradientMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GradientMode))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_SET_MODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_FINALIZE_OFFSET))(this);
		}

		::UnityEngine::GradientAlphaKey GetAlphaKey(::System::UInt32 A49D34EC4D431153)
		{
			return ((::UnityEngine::GradientAlphaKey(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_GETALPHAKEY_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void GetAlphaKey_Injected(::System::UInt32 A49D34EC4D431153, ::UnityEngine::GradientAlphaKey& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::GradientAlphaKey&))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_GETALPHAKEY_INJECTED_OFFSET))(this, A49D34EC4D431153, B8B007D6F7F41854);
		}

		::System::Int32 get_numColorKeys()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_GET_NUMCOLORKEYS_OFFSET))(this);
		}

		::UnityEngine::GradientColorKey GetColorKey(::System::UInt32 A49D34EC4D431153)
		{
			return ((::UnityEngine::GradientColorKey(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_GETCOLORKEY_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::GradientMode get_mode()
		{
			return ((::UnityEngine::GradientMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_GET_MODE_OFFSET))(this);
		}

		static ::System::IntPtr Init()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_INIT_OFFSET))();
		}

		::System::Void SetAlphaKeys(::Unity::Collections::NativeArray_1<::UnityEngine::GradientAlphaKey> B5B009C02E580B9F)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::UnityEngine::GradientAlphaKey>))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_SETALPHAKEYS_OFFSET))(this, B5B009C02E580B9F);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_CLEANUP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_GETHASHCODE_OFFSET))(this);
		}

		::System::Void set_colorKeys(::Il2CppArray<::UnityEngine::GradientColorKey>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::GradientColorKey>*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_SET_COLORKEYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_numAlphaKeys()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_GET_NUMALPHAKEYS_OFFSET))(this);
		}

		::System::Void SetColorKeys(::Unity::Collections::NativeArray_1<::UnityEngine::GradientColorKey> B5B009C02E580B9F)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::UnityEngine::GradientColorKey>))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_SETCOLORKEYS_OFFSET))(this, B5B009C02E580B9F);
		}

		::Il2CppArray<::UnityEngine::GradientAlphaKey>* get_alphaKeys()
		{
			return ((::Il2CppArray<::UnityEngine::GradientAlphaKey>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_GET_ALPHAKEYS_OFFSET))(this);
		}

		::System::Void SetAlphaKeys_Internal(::System::IntPtr E80BB54BB0030B75, ::System::UInt32 EFC8AEE21F380A41)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENT_SETALPHAKEYS_INTERNAL_OFFSET))(this, E80BB54BB0030B75, EFC8AEE21F380A41);
		}
	};
}
