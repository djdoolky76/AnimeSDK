#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_PLAYABLES_FRAMERATE_DOUBLETOFRAMERATE_OFFSET UNITYSDK_OFFSET(0x1503F020)
#define UNITYENGINE_PLAYABLES_FRAMERATE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1503F510)
#define UNITYENGINE_PLAYABLES_FRAMERATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1503F520)
#define UNITYENGINE_PLAYABLES_FRAMERATE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1503F640)
#define UNITYENGINE_PLAYABLES_FRAMERATE_GET_DROPFRAME_OFFSET UNITYSDK_OFFSET(0x1503F1D0)
#define UNITYENGINE_PLAYABLES_FRAMERATE_GET_RATE_OFFSET UNITYSDK_OFFSET(0x1503F150)
#define UNITYENGINE_PLAYABLES_FRAMERATE_ISVALID_OFFSET UNITYSDK_OFFSET(0x1503F1C0)
#define UNITYENGINE_PLAYABLES_FRAMERATE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1503F4B0)
#define UNITYENGINE_PLAYABLES_FRAMERATE_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x1503F240)
#define UNITYENGINE_PLAYABLES_FRAMERATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1503F1E0)
#define UNITYENGINE_PLAYABLES_FRAMERATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1503F650)
#define UNITYENGINE_PLAYABLES_FRAMERATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1503F140)

namespace UnityEngine::Playables
{
	inline static constexpr unsigned int FrameRate_TypeDefinitionIndex = 52149;

	struct alignas(4) FrameRate
	{
		static ::UnityEngine::Playables::FrameRate* StaticGet_k_29_97Fps()
		{
			return (::UnityEngine::Playables::FrameRate*)Il2CppClass::FromTypeDefinitionIndex(FrameRate_TypeDefinitionIndex)->GetStaticField(0xC538, 1);
		}
		static ::UnityEngine::Playables::FrameRate* StaticGet_k_23_976Fps()
		{
			return (::UnityEngine::Playables::FrameRate*)Il2CppClass::FromTypeDefinitionIndex(FrameRate_TypeDefinitionIndex)->GetStaticField(0xC53C, 1);
		}
		static ::UnityEngine::Playables::FrameRate* StaticGet_k_59_94Fps()
		{
			return (::UnityEngine::Playables::FrameRate*)Il2CppClass::FromTypeDefinitionIndex(FrameRate_TypeDefinitionIndex)->GetStaticField(0xC540, 1);
		}
		static ::UnityEngine::Playables::FrameRate* StaticGet_k_24Fps()
		{
			return (::UnityEngine::Playables::FrameRate*)Il2CppClass::FromTypeDefinitionIndex(FrameRate_TypeDefinitionIndex)->GetStaticField(0xC544, 1);
		}
		static ::UnityEngine::Playables::FrameRate* StaticGet_k_60Fps()
		{
			return (::UnityEngine::Playables::FrameRate*)Il2CppClass::FromTypeDefinitionIndex(FrameRate_TypeDefinitionIndex)->GetStaticField(0xC548, 1);
		}
		static ::UnityEngine::Playables::FrameRate* StaticGet_k_50Fps()
		{
			return (::UnityEngine::Playables::FrameRate*)Il2CppClass::FromTypeDefinitionIndex(FrameRate_TypeDefinitionIndex)->GetStaticField(0xC54C, 1);
		}
		static ::UnityEngine::Playables::FrameRate* StaticGet_k_30Fps()
		{
			return (::UnityEngine::Playables::FrameRate*)Il2CppClass::FromTypeDefinitionIndex(FrameRate_TypeDefinitionIndex)->GetStaticField(0xC550, 1);
		}
		static ::UnityEngine::Playables::FrameRate* StaticGet_k_25Fps()
		{
			return (::UnityEngine::Playables::FrameRate*)Il2CppClass::FromTypeDefinitionIndex(FrameRate_TypeDefinitionIndex)->GetStaticField(0xC554, 1);
		}
		::System::Int32 m_Rate; // 0x10

		::System::Void _ctor(::System::UInt32 E59613E4C829A3B0, ::System::Boolean B56534FFF3E84FEC)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_FRAMERATE__CTOR_OFFSET))(this, E59613E4C829A3B0, B56534FFF3E84FEC);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_FRAMERATE__CCTOR_OFFSET))();
		}

		/*
		static ::UnityEngine::Playables::FrameRate DoubleToFrameRate(::System::Double ABA9796E8EA425A2)
		{
			return ((::UnityEngine::Playables::FrameRate(*)(::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_FRAMERATE_DOUBLETOFRAMERATE_OFFSET))(ABA9796E8EA425A2);
		}
		*/

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_FRAMERATE_ISVALID_OFFSET))(this);
		}

		::System::Double get_rate()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_FRAMERATE_GET_RATE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_FRAMERATE_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::Playables::FrameRate BF834F5665C88EA2, ::UnityEngine::Playables::FrameRate E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Playables::FrameRate, ::UnityEngine::Playables::FrameRate))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_FRAMERATE_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Boolean get_dropFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_FRAMERATE_GET_DROPFRAME_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_FRAMERATE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::Playables::FrameRate EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Playables::FrameRate))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_FRAMERATE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_FRAMERATE_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString_1(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_FRAMERATE_TOSTRING_1_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}
	};
}
