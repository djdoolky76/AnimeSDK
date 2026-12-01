#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueBool.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_MATERIALPROPERTYMODIFIERVALUEBOOL_EPHEBGOLJKL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x17D2C390)
#define MOLEMOLE_MATERIALPROPERTYMODIFIERVALUEBOOL_EPHEBGOLJKL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x17D2C3A0)
#define MOLEMOLE_MATERIALPROPERTYMODIFIERVALUEBOOL_EPHEBGOLJKL_WRITE_OFFSET UNITYSDK_OFFSET(0x17D2C5C0)
#define MOLEMOLE_MATERIALPROPERTYMODIFIERVALUEBOOL_EPHEBGOLJKL__CTOR_OFFSET UNITYSDK_OFFSET(0x17D2C720)

namespace MoleMole
{
	inline static constexpr unsigned int MaterialPropertyModifierValueBool_EPHEBGOLJKL_TypeDefinitionIndex = 45017;

	class MaterialPropertyModifierValueBool_EPHEBGOLJKL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALPROPERTYMODIFIERVALUEBOOL_EPHEBGOLJKL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALPROPERTYMODIFIERVALUEBOOL_EPHEBGOLJKL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::MaterialPropertyModifierValueBool& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MaterialPropertyModifierValueBool&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALPROPERTYMODIFIERVALUEBOOL_EPHEBGOLJKL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::MaterialPropertyModifierValueBool& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MaterialPropertyModifierValueBool&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALPROPERTYMODIFIERVALUEBOOL_EPHEBGOLJKL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
