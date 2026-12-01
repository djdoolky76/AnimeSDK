#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ScreenColorCorrectionData; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_SCREENCOLORCORRECTIONDATA_KEGFAOMOAFL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x118A4440)
#define MOLEMOLE_SCREENCOLORCORRECTIONDATA_KEGFAOMOAFL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x118A4450)
#define MOLEMOLE_SCREENCOLORCORRECTIONDATA_KEGFAOMOAFL_WRITE_OFFSET UNITYSDK_OFFSET(0x118A4760)
#define MOLEMOLE_SCREENCOLORCORRECTIONDATA_KEGFAOMOAFL__CTOR_OFFSET UNITYSDK_OFFSET(0x118A4940)

namespace MoleMole
{
	inline static constexpr unsigned int ScreenColorCorrectionData_KEGFAOMOAFL_TypeDefinitionIndex = 40180;

	class ScreenColorCorrectionData_KEGFAOMOAFL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENCOLORCORRECTIONDATA_KEGFAOMOAFL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENCOLORCORRECTIONDATA_KEGFAOMOAFL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ScreenColorCorrectionData*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ScreenColorCorrectionData*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENCOLORCORRECTIONDATA_KEGFAOMOAFL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ScreenColorCorrectionData*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScreenColorCorrectionData*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENCOLORCORRECTIONDATA_KEGFAOMOAFL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
