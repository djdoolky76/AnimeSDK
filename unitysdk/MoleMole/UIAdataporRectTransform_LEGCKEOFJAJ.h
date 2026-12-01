#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class UIAdataporRectTransform; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_UIADATAPORRECTTRANSFORM_LEGCKEOFJAJ_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x186AA770)
#define MOLEMOLE_UIADATAPORRECTTRANSFORM_LEGCKEOFJAJ_READMEMBER_OFFSET UNITYSDK_OFFSET(0x186AA780)
#define MOLEMOLE_UIADATAPORRECTTRANSFORM_LEGCKEOFJAJ_WRITE_OFFSET UNITYSDK_OFFSET(0x186AAFC0)
#define MOLEMOLE_UIADATAPORRECTTRANSFORM_LEGCKEOFJAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x186AB490)

namespace MoleMole
{
	inline static constexpr unsigned int UIAdataporRectTransform_LEGCKEOFJAJ_TypeDefinitionIndex = 53765;

	class UIAdataporRectTransform_LEGCKEOFJAJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIADATAPORRECTTRANSFORM_LEGCKEOFJAJ__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIADATAPORRECTTRANSFORM_LEGCKEOFJAJ_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::UIAdataporRectTransform*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIAdataporRectTransform*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIADATAPORRECTTRANSFORM_LEGCKEOFJAJ_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::UIAdataporRectTransform*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIAdataporRectTransform*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIADATAPORRECTTRANSFORM_LEGCKEOFJAJ_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
