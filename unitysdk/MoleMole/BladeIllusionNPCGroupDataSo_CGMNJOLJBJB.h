#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class BladeIllusionNPCGroupDataSo; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_BLADEILLUSIONNPCGROUPDATASO_CGMNJOLJBJB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BE71780)
#define MOLEMOLE_BLADEILLUSIONNPCGROUPDATASO_CGMNJOLJBJB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BE71790)
#define MOLEMOLE_BLADEILLUSIONNPCGROUPDATASO_CGMNJOLJBJB_WRITE_OFFSET UNITYSDK_OFFSET(0x1BE719E0)
#define MOLEMOLE_BLADEILLUSIONNPCGROUPDATASO_CGMNJOLJBJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE71B60)

namespace MoleMole
{
	inline static constexpr unsigned int BladeIllusionNPCGroupDataSo_CGMNJOLJBJB_TypeDefinitionIndex = 66201;

	class BladeIllusionNPCGroupDataSo_CGMNJOLJBJB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BLADEILLUSIONNPCGROUPDATASO_CGMNJOLJBJB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BLADEILLUSIONNPCGROUPDATASO_CGMNJOLJBJB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::BladeIllusionNPCGroupDataSo*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::BladeIllusionNPCGroupDataSo*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BLADEILLUSIONNPCGROUPDATASO_CGMNJOLJBJB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::BladeIllusionNPCGroupDataSo*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::BladeIllusionNPCGroupDataSo*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_BLADEILLUSIONNPCGROUPDATASO_CGMNJOLJBJB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
