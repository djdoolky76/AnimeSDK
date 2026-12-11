#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int MDB_ScenePropsType_TypeDefinitionIndex = 61566;

	enum class MDB_ScenePropsType : ::System::Int32
	{
		MDB_SceneProps_None = 0,
		MDB_SceneProps_RegularChair = 1,
		MDB_SceneProps_HighChair = 2,
		MDB_SceneProps_Custom = 3,
	};
}
