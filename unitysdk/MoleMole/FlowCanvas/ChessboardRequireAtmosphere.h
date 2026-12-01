#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define MOLEMOLE_FLOWCANVAS_CHESSBOARDREQUIREATMOSPHERE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14EDFC90)
#define MOLEMOLE_FLOWCANVAS_CHESSBOARDREQUIREATMOSPHERE__CTOR_OFFSET UNITYSDK_OFFSET(0x14EDFDB0)

namespace MoleMole::FlowCanvas
{
	inline static constexpr unsigned int ChessboardRequireAtmosphere_TypeDefinitionIndex = 40056;

	class ChessboardRequireAtmosphere
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_CHESSBOARDREQUIREATMOSPHERE__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::String* atmosphereKey, ::System::Boolean changeVideo, ::System::Boolean skipIdenticalKey)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_CHESSBOARDREQUIREATMOSPHERE_INVOKE_OFFSET))(this, atmosphereKey, changeVideo, skipIdenticalKey);
		}
	};
}
