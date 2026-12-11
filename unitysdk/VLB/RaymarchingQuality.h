#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define VLB_RAYMARCHINGQUALITY_GET_DEFAULTINSTANCE_OFFSET UNITYSDK_OFFSET(0x1536D020)
#define VLB_RAYMARCHINGQUALITY_GET_HASVALIDUNIQUEID_OFFSET UNITYSDK_OFFSET(0x1536CFF0)
#define VLB_RAYMARCHINGQUALITY_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0x1536D050)
#define VLB_RAYMARCHINGQUALITY_HASRAYMARCHINGQUALITYWITHSAMEUNIQUEID_OFFSET UNITYSDK_OFFSET(0x1536D060)
#define VLB_RAYMARCHINGQUALITY_NEW_1_OFFSET UNITYSDK_OFFSET(0x1536D110)
#define VLB_RAYMARCHINGQUALITY_NEW_OFFSET UNITYSDK_OFFSET(0x15358CB0)
#define VLB_RAYMARCHINGQUALITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x1536D0D0)
#define VLB_RAYMARCHINGQUALITY__CTOR_OFFSET UNITYSDK_OFFSET(0x1536D000)

namespace VLB
{
	inline static constexpr unsigned int RaymarchingQuality_TypeDefinitionIndex = 59097;

	class RaymarchingQuality : public ::System::Object
	{
	public:
		static ::VLB::RaymarchingQuality** StaticGet_ms_DefaultInstance()
		{
			return (::VLB::RaymarchingQuality**)Il2CppClass::FromTypeDefinitionIndex(RaymarchingQuality_TypeDefinitionIndex)->GetStaticField(0x2BDB0, 2);
		}
		// static const ::System::Int32 kRandomUniqueIdMinRange = 0x4; // 0x0
		::System::String* name; // 0x10
		::System::Int32 stepCount; // 0x18
		::System::Int32 _UniqueID; // 0x1C

		::System::Void _ctor(::System::Int32 A2C7620375F1C9D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_RAYMARCHINGQUALITY__CTOR_OFFSET))(this, A2C7620375F1C9D1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_RAYMARCHINGQUALITY__CCTOR_OFFSET))();
		}

		::System::Boolean get_hasValidUniqueID()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_RAYMARCHINGQUALITY_GET_HASVALIDUNIQUEID_OFFSET))(this);
		}

		static ::VLB::RaymarchingQuality* get_defaultInstance()
		{
			return ((::VLB::RaymarchingQuality*(*)())((::PBYTE)hIl2Cpp + VLB_RAYMARCHINGQUALITY_GET_DEFAULTINSTANCE_OFFSET))();
		}

		static ::VLB::RaymarchingQuality* New(::System::String* E72BDBB74FF9E4A2, ::System::Int32 E1C5A37DB5148CAB, ::System::Int32 FEC59C9AE9D6FF43)
		{
			return ((::VLB::RaymarchingQuality*(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_RAYMARCHINGQUALITY_NEW_OFFSET))(E72BDBB74FF9E4A2, E1C5A37DB5148CAB, FEC59C9AE9D6FF43);
		}

		::System::Int32 get_uniqueID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_RAYMARCHINGQUALITY_GET_UNIQUEID_OFFSET))(this);
		}

		static ::System::Boolean HasRaymarchingQualityWithSameUniqueID(::Il2CppArray<::VLB::RaymarchingQuality*>* A9379432D16BBB8D, ::System::Int32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::VLB::RaymarchingQuality*>*, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_RAYMARCHINGQUALITY_HASRAYMARCHINGQUALITYWITHSAMEUNIQUEID_OFFSET))(A9379432D16BBB8D, F91819856C862CCF);
		}

		static ::VLB::RaymarchingQuality* New_1()
		{
			return ((::VLB::RaymarchingQuality*(*)())((::PBYTE)hIl2Cpp + VLB_RAYMARCHINGQUALITY_NEW_1_OFFSET))();
		}
	};
}
