#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/IVRResources.h"

namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_CVRRESOURCES_GETRESOURCEFULLPATH_OFFSET UNITYSDK_OFFSET(0x153BF6D0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRESOURCES_LOADSHAREDRESOURCE_OFFSET UNITYSDK_OFFSET(0x153BF800)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x153BF710)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int CVRResources_TypeDefinitionIndex = 56934;

	class CVRResources : public ::System::Object
	{
	public:
		::ZenFulcrum::VR::OpenVRBinding::IVRResources FnTable; // 0x10

		::System::Void _ctor(::System::IntPtr B41A70521D5CDEBA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRRESOURCES__CTOR_OFFSET))(this, B41A70521D5CDEBA);
		}

		::System::UInt32 GetResourceFullPath(::System::String* BAFA4ED15DB0FDA1, ::System::String* EFF29111CA1F4FB1, ::System::String* A7B1AA66D8590645, ::System::UInt32 AA87443145B1244A)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRRESOURCES_GETRESOURCEFULLPATH_OFFSET))(this, BAFA4ED15DB0FDA1, EFF29111CA1F4FB1, A7B1AA66D8590645, AA87443145B1244A);
		}

		::System::UInt32 LoadSharedResource(::System::String* BAFA4ED15DB0FDA1, ::System::String* F1344F708F9D8F53, ::System::UInt32 AA87443145B1244A)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::String*, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRRESOURCES_LOADSHAREDRESOURCE_OFFSET))(this, BAFA4ED15DB0FDA1, F1344F708F9D8F53, AA87443145B1244A);
		}
	};
}
