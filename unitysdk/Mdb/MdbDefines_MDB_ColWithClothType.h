#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_ColWithClothType_TypeDefinitionIndex = 45675;

	enum class MdbDefines_MDB_ColWithClothType : ::System::Int32
	{
		MDB_ColWithCloth_RegularSphere = 0,
		MDB_ColWithCloth_MeshSphere = 1,
		MDB_ColWithCloth_MeshAllSphere = 2,
		MDB_ColWithCloth_AllSphere = 3,
		MDB_ColWithCloth_EdgeSphere = 4,
	};
}
