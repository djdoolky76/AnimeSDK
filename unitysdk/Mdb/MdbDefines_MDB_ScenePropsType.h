#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_ScenePropsType_TypeDefinitionIndex = 45689;

	enum class MdbDefines_MDB_ScenePropsType : ::System::Int32
	{
		MDB_SceneProps_None = 0,
		MDB_SceneProps_RegularChair = 1,
		MDB_SceneProps_HighChair = 2,
		MDB_SceneProps_Custom = 3,
	};
}
