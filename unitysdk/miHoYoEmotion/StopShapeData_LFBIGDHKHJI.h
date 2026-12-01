#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace miHoYoEmotion { class StopShapeData; }

#define MIHOYOEMOTION_STOPSHAPEDATA_LFBIGDHKHJI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1EB8D9F0)
#define MIHOYOEMOTION_STOPSHAPEDATA_LFBIGDHKHJI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1EB8DA00)
#define MIHOYOEMOTION_STOPSHAPEDATA_LFBIGDHKHJI_WRITE_OFFSET UNITYSDK_OFFSET(0x1EB8DAD0)
#define MIHOYOEMOTION_STOPSHAPEDATA_LFBIGDHKHJI__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB8DB80)

namespace miHoYoEmotion
{
	inline static constexpr unsigned int StopShapeData_LFBIGDHKHJI_TypeDefinitionIndex = 38979;

	class StopShapeData_LFBIGDHKHJI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_STOPSHAPEDATA_LFBIGDHKHJI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_STOPSHAPEDATA_LFBIGDHKHJI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::miHoYoEmotion::StopShapeData*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYoEmotion::StopShapeData*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_STOPSHAPEDATA_LFBIGDHKHJI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::miHoYoEmotion::StopShapeData*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYoEmotion::StopShapeData*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_STOPSHAPEDATA_LFBIGDHKHJI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
