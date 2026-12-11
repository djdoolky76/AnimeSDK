#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define UNITYENGINE_SORTINGLAYER_GETLAYERVALUEFROMID_OFFSET UNITYSDK_OFFSET(0x15068200)
#define UNITYENGINE_SORTINGLAYER_GETSORTINGLAYERIDSINTERNAL_OFFSET UNITYSDK_OFFSET(0x150681D0)
#define UNITYENGINE_SORTINGLAYER_GET_ID_OFFSET UNITYSDK_OFFSET(0x15068220)
#define UNITYENGINE_SORTINGLAYER_GET_LAYERS_OFFSET UNITYSDK_OFFSET(0x15068120)
#define UNITYENGINE_SORTINGLAYER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x15068210)
#define UNITYENGINE_SORTINGLAYER_IDTONAME_OFFSET UNITYSDK_OFFSET(0x15068230)
#define UNITYENGINE_SORTINGLAYER_ISVALID_OFFSET UNITYSDK_OFFSET(0x150681F0)
#define UNITYENGINE_SORTINGLAYER_NAMETOID_OFFSET UNITYSDK_OFFSET(0x150681E0)

namespace UnityEngine
{
	inline static constexpr unsigned int SortingLayer_TypeDefinitionIndex = 52366;

	struct alignas(4) SortingLayer
	{
		::System::Int32 m_Id; // 0x10

		/*
		static ::Il2CppArray<::UnityEngine::SortingLayer>* get_layers()
		{
			return ((::Il2CppArray<::UnityEngine::SortingLayer>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SORTINGLAYER_GET_LAYERS_OFFSET))();
		}
		*/

		static ::System::Int32 NameToID(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_SORTINGLAYER_NAMETOID_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Boolean IsValid(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SORTINGLAYER_ISVALID_OFFSET))(F91819856C862CCF);
		}

		static ::System::Int32 GetLayerValueFromID(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SORTINGLAYER_GETLAYERVALUEFROMID_OFFSET))(F91819856C862CCF);
		}

		::System::Int32 get_value()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SORTINGLAYER_GET_VALUE_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Int32>* GetSortingLayerIDsInternal()
		{
			return ((::Il2CppArray<::System::Int32>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SORTINGLAYER_GETSORTINGLAYERIDSINTERNAL_OFFSET))();
		}

		::System::Int32 get_id()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SORTINGLAYER_GET_ID_OFFSET))(this);
		}

		static ::System::String* IDToName(::System::Int32 F91819856C862CCF)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SORTINGLAYER_IDTONAME_OFFSET))(F91819856C862CCF);
		}
	};
}
