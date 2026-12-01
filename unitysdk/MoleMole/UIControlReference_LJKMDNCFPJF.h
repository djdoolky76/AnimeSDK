#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class UIControlReference; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_UICONTROLREFERENCE_LJKMDNCFPJF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1A823F90)
#define MOLEMOLE_UICONTROLREFERENCE_LJKMDNCFPJF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1A823FA0)
#define MOLEMOLE_UICONTROLREFERENCE_LJKMDNCFPJF_WRITE_OFFSET UNITYSDK_OFFSET(0x1A824070)
#define MOLEMOLE_UICONTROLREFERENCE_LJKMDNCFPJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1A824120)

namespace MoleMole
{
	inline static constexpr unsigned int UIControlReference_LJKMDNCFPJF_TypeDefinitionIndex = 93021;

	class UIControlReference_LJKMDNCFPJF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLREFERENCE_LJKMDNCFPJF__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLREFERENCE_LJKMDNCFPJF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::UIControlReference*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlReference*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLREFERENCE_LJKMDNCFPJF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::UIControlReference*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLREFERENCE_LJKMDNCFPJF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
