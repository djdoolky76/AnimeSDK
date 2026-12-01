#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

template <typename T1, typename T2> class ADKLIELOCPO_2;
template <typename T1, typename T2> class DGHCDDNFFDE_2;
template <typename T1, typename T2> class EDBPNIBLAGO_2;
template <typename T> class FCHCEDFPNLL_1;

namespace MoleMole::QuickGraph
{
	inline static constexpr unsigned int UndirectedGraph_2_TypeDefinitionIndex = 28969;

	template <typename T1, typename T2>
	class UndirectedGraph_2 : public ::System::Object
	{
	public:
		::System::Boolean allowParallelEdges; // 0x0
		::ADKLIELOCPO_2<T1, T2>* adjacentEdges; // 0x0
		::DGHCDDNFFDE_2<T1, T2>* edgeEqualityComparer; // 0x0
		::System::Int32 edgeCount; // 0x0
		::System::Int32 edgeCapacity; // 0x0
		::FCHCEDFPNLL_1<T1>* VertexAdded; // 0x0
		::FCHCEDFPNLL_1<T1>* VertexRemoved; // 0x0
		::EDBPNIBLAGO_2<T1, T2>* EdgeAdded; // 0x0
		::EDBPNIBLAGO_2<T1, T2>* EdgeRemoved; // 0x0
	};
}
