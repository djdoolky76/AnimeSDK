#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_ClothType_TypeDefinitionIndex = 45671;

	enum class MdbDefines_MDB_ClothType : ::System::Int32
	{
		MDB_Cloth_Close = 0,
		MDB_Cloth_Close_Center = 1,
		MDB_Cloth_Open = 2,
		MDB_Cloth_Isolate = 3,
	};
}
