#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class GameObjectPositionData; }
namespace System { class String; }

#define MOLEMOLE_CINEMANPCOFFSETSO_KGGFGIEPFJF_MIFGOHPAPKM_OFFSET UNITYSDK_OFFSET(0x13326E30)
#define MOLEMOLE_CINEMANPCOFFSETSO_KGGFGIEPFJF__CTOR_OFFSET UNITYSDK_OFFSET(0x13326E20)

namespace MoleMole
{
	inline static constexpr unsigned int CinemaNpcOffsetSo_KGGFGIEPFJF_TypeDefinitionIndex = 67368;

	class CinemaNpcOffsetSo_KGGFGIEPFJF : public ::System::Object
	{
	public:
		::System::String* LOFDDLEGHFI; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CINEMANPCOFFSETSO_KGGFGIEPFJF__CTOR_OFFSET))(this);
		}

		::System::Boolean MIFGOHPAPKM(::MoleMole::GameObjectPositionData* HNCJDLDAJNM)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GameObjectPositionData*))((::PBYTE)hIl2Cpp + MOLEMOLE_CINEMANPCOFFSETSO_KGGFGIEPFJF_MIFGOHPAPKM_OFFSET))(this, HNCJDLDAJNM);
		}
	};
}
