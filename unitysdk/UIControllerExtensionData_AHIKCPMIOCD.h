#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

class UIControllerExtensionData;
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define UICONTROLLEREXTENSIONDATA_AHIKCPMIOCD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1662DEE0)
#define UICONTROLLEREXTENSIONDATA_AHIKCPMIOCD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1662DEF0)
#define UICONTROLLEREXTENSIONDATA_AHIKCPMIOCD_WRITE_OFFSET UNITYSDK_OFFSET(0x1662E2A0)
#define UICONTROLLEREXTENSIONDATA_AHIKCPMIOCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1662E4D0)

inline static constexpr unsigned int UIControllerExtensionData_AHIKCPMIOCD_TypeDefinitionIndex = 84239;

class UIControllerExtensionData_AHIKCPMIOCD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UICONTROLLEREXTENSIONDATA_AHIKCPMIOCD__CTOR_OFFSET))(this);
	}

	::System::Int32 get_MemberCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UICONTROLLEREXTENSIONDATA_AHIKCPMIOCD_GET_MEMBERCOUNT_OFFSET))(this);
	}

	::System::Boolean ReadMember(::UIControllerExtensionData*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
	{
		return ((::System::Boolean(*)(::PVOID, ::UIControllerExtensionData*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + UICONTROLLEREXTENSIONDATA_AHIKCPMIOCD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
	}

	::System::Void Write(::UIControllerExtensionData*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
	{
		return ((::System::Void(*)(::PVOID, ::UIControllerExtensionData*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + UICONTROLLEREXTENSIONDATA_AHIKCPMIOCD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
	}
};
