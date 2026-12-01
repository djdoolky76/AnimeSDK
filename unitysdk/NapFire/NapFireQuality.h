#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NapFire { class NapFireQualityProfile; }

#define NAPFIRE_NAPFIREQUALITY_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x1D751610)
#define NAPFIRE_NAPFIREQUALITY_SET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x1D751620)

namespace NapFire
{
	inline static constexpr unsigned int NapFireQuality_TypeDefinitionIndex = 18149;

	class NapFireQuality : public ::System::Object
	{
	public:
		static ::NapFire::NapFireQualityProfile** StaticGet__Active_k__BackingField()
		{
			return (::NapFire::NapFireQualityProfile**)Il2CppClass::FromTypeDefinitionIndex(NapFireQuality_TypeDefinitionIndex)->GetStaticField(0x7B80);
		}

		static ::NapFire::NapFireQualityProfile* get_Active()
		{
			return ((::NapFire::NapFireQualityProfile*(*)())((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREQUALITY_GET_ACTIVE_OFFSET))();
		}

		static ::System::Void set_Active(::NapFire::NapFireQualityProfile* value)
		{
			return ((::System::Void(*)(::NapFire::NapFireQualityProfile*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREQUALITY_SET_ACTIVE_OFFSET))(value);
		}
	};
}
