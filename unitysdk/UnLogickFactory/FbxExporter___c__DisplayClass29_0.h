#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnLogickFactory { class UnityFbxExporterBinding_LogCallback; }

#define UNLOGICKFACTORY_FBXEXPORTER___C__DISPLAYCLASS29_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8A724A0)
#define UNLOGICKFACTORY_FBXEXPORTER___C__DISPLAYCLASS29_0__GETFORMATNAMES_B__0_OFFSET UNITYSDK_OFFSET(0x8A72CE0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxExporter___c__DisplayClass29_0_TypeDefinitionIndex = 20316;

	class FbxExporter___c__DisplayClass29_0 : public ::System::Object
	{
	public:
		::UnLogickFactory::UnityFbxExporterBinding_LogCallback* __9__0; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* namesList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER___C__DISPLAYCLASS29_0__CTOR_OFFSET))(this);
		}

		::System::Void _GetFormatNames_b__0(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER___C__DISPLAYCLASS29_0__GETFORMATNAMES_B__0_OFFSET))(this, E195662459BB85EA);
		}
	};
}
