#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class SkinOverrideShowSetting; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_SKINOVERRIDESHOWSETTING_LHODJEBAOJP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D728F70)
#define MOLEMOLE_SKINOVERRIDESHOWSETTING_LHODJEBAOJP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D728F80)
#define MOLEMOLE_SKINOVERRIDESHOWSETTING_LHODJEBAOJP_WRITE_OFFSET UNITYSDK_OFFSET(0x1D729110)
#define MOLEMOLE_SKINOVERRIDESHOWSETTING_LHODJEBAOJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D729230)

namespace MoleMole
{
	inline static constexpr unsigned int SkinOverrideShowSetting_LHODJEBAOJP_TypeDefinitionIndex = 80767;

	class SkinOverrideShowSetting_LHODJEBAOJP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SKINOVERRIDESHOWSETTING_LHODJEBAOJP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SKINOVERRIDESHOWSETTING_LHODJEBAOJP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::SkinOverrideShowSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::SkinOverrideShowSetting*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SKINOVERRIDESHOWSETTING_LHODJEBAOJP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::SkinOverrideShowSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::SkinOverrideShowSetting*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_SKINOVERRIDESHOWSETTING_LHODJEBAOJP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
