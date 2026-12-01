#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class UIAdaptorParams; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_UIADAPTORPARAMS_JKLDNBHDKHP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C4AFC10)
#define MOLEMOLE_UIADAPTORPARAMS_JKLDNBHDKHP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C4AFC20)
#define MOLEMOLE_UIADAPTORPARAMS_JKLDNBHDKHP_WRITE_OFFSET UNITYSDK_OFFSET(0x1C4AFE70)
#define MOLEMOLE_UIADAPTORPARAMS_JKLDNBHDKHP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4AFFF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAdaptorParams_JKLDNBHDKHP_TypeDefinitionIndex = 65553;

	class UIAdaptorParams_JKLDNBHDKHP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIADAPTORPARAMS_JKLDNBHDKHP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIADAPTORPARAMS_JKLDNBHDKHP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::UIAdaptorParams*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIAdaptorParams*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIADAPTORPARAMS_JKLDNBHDKHP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::UIAdaptorParams*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIAdaptorParams*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIADAPTORPARAMS_JKLDNBHDKHP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
