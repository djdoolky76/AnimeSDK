#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNITYENGINE_HUMANTRAIT_BONEFROMMUSCLE_OFFSET UNITYSDK_OFFSET(0x15020720)
#define UNITYENGINE_HUMANTRAIT_GETBONEINDEXFROMMONO_OFFSET UNITYSDK_OFFSET(0x15020750)
#define UNITYENGINE_HUMANTRAIT_GETBONEINDEXTOMONO_OFFSET UNITYSDK_OFFSET(0x15020700)
#define UNITYENGINE_HUMANTRAIT_GET_MUSCLECOUNT_OFFSET UNITYSDK_OFFSET(0x15020710)
#define UNITYENGINE_HUMANTRAIT_GET_MUSCLENAME_OFFSET UNITYSDK_OFFSET(0x15020760)
#define UNITYENGINE_HUMANTRAIT_INTERNAL_BONEFROMMUSCLE_OFFSET UNITYSDK_OFFSET(0x15020740)

namespace UnityEngine
{
	inline static constexpr unsigned int HumanTrait_TypeDefinitionIndex = 59917;

	class HumanTrait : public ::System::Object
	{
	public:
		static ::System::Int32 GetBoneIndexToMono(::System::Int32 AA9F20042E293F49)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_HUMANTRAIT_GETBONEINDEXTOMONO_OFFSET))(AA9F20042E293F49);
		}

		static ::System::Int32 get_MuscleCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_HUMANTRAIT_GET_MUSCLECOUNT_OFFSET))();
		}

		static ::System::Int32 BoneFromMuscle(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_HUMANTRAIT_BONEFROMMUSCLE_OFFSET))(A9C7618D29BF4DC0);
		}

		static ::System::Int32 Internal_BoneFromMuscle(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_HUMANTRAIT_INTERNAL_BONEFROMMUSCLE_OFFSET))(A9C7618D29BF4DC0);
		}

		static ::System::Int32 GetBoneIndexFromMono(::System::Int32 BD8C6E751EA47FC7)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_HUMANTRAIT_GETBONEINDEXFROMMONO_OFFSET))(BD8C6E751EA47FC7);
		}

		static ::Il2CppArray<::System::String*>* get_MuscleName()
		{
			return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_HUMANTRAIT_GET_MUSCLENAME_OFFSET))();
		}
	};
}
