#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }

#define UNLOGICKFACTORY_FBXEXPORTER_TEMPTRANSFORMSCOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x8A72B40)
#define UNLOGICKFACTORY_FBXEXPORTER_TEMPTRANSFORMSCOPE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x8A6F260)
#define UNLOGICKFACTORY_FBXEXPORTER_TEMPTRANSFORMSCOPE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8A6EDA0)
#define UNLOGICKFACTORY_FBXEXPORTER_TEMPTRANSFORMSCOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A70020)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxExporter_TempTransformScope_TypeDefinitionIndex = 20315;

	struct alignas(8) FbxExporter_TempTransformScope
	{
		::Il2CppArray<::UnityEngine::Transform*>* transforms; // 0x10

		::System::Void _ctor(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_TEMPTRANSFORMSCOPE__CTOR_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Void _ctor_1(::System::Collections::Generic::IList_1<::UnityEngine::Mesh*>* B168B6E4891F5579)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::UnityEngine::Mesh*>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_TEMPTRANSFORMSCOPE__CTOR_1_OFFSET))(this, B168B6E4891F5579);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_TEMPTRANSFORMSCOPE_DISPOSE_OFFSET))(this);
		}

		/*
		static ::Il2CppArray<::UnityEngine::Transform*>* op_Implicit(::UnLogickFactory::FbxExporter_TempTransformScope FD659D32BFBF0722)
		{
			return ((::Il2CppArray<::UnityEngine::Transform*>*(*)(::UnLogickFactory::FbxExporter_TempTransformScope))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_TEMPTRANSFORMSCOPE_OP_IMPLICIT_OFFSET))(FD659D32BFBF0722);
		}
		*/
	};
}
