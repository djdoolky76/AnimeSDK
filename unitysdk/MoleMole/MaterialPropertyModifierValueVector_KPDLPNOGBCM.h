#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueVector.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_MATERIALPROPERTYMODIFIERVALUEVECTOR_KPDLPNOGBCM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AD47700)
#define MOLEMOLE_MATERIALPROPERTYMODIFIERVALUEVECTOR_KPDLPNOGBCM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AD47710)
#define MOLEMOLE_MATERIALPROPERTYMODIFIERVALUEVECTOR_KPDLPNOGBCM_WRITE_OFFSET UNITYSDK_OFFSET(0x1AD479E0)
#define MOLEMOLE_MATERIALPROPERTYMODIFIERVALUEVECTOR_KPDLPNOGBCM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD47B90)

namespace MoleMole
{
	inline static constexpr unsigned int MaterialPropertyModifierValueVector_KPDLPNOGBCM_TypeDefinitionIndex = 74995;

	class MaterialPropertyModifierValueVector_KPDLPNOGBCM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALPROPERTYMODIFIERVALUEVECTOR_KPDLPNOGBCM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALPROPERTYMODIFIERVALUEVECTOR_KPDLPNOGBCM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::MaterialPropertyModifierValueVector& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MaterialPropertyModifierValueVector&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALPROPERTYMODIFIERVALUEVECTOR_KPDLPNOGBCM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::MaterialPropertyModifierValueVector& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MaterialPropertyModifierValueVector&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALPROPERTYMODIFIERVALUEVECTOR_KPDLPNOGBCM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
