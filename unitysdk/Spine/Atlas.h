#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Spine { class AtlasPage; }
namespace Spine { class AtlasRegion; }
namespace Spine { class TextureLoader; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class TextReader; }

#define SPINE_ATLAS_FINDREGION_OFFSET UNITYSDK_OFFSET(0x144DB720)
#define SPINE_ATLAS_FLIPV_OFFSET UNITYSDK_OFFSET(0x144DE6E0)
#define SPINE_ATLAS_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x144DE3F0)
#define SPINE_ATLAS_READENTRY_OFFSET UNITYSDK_OFFSET(0x144DE0C0)
#define SPINE_ATLAS_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x144DE670)
#define SPINE_ATLAS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x144DE460)
#define SPINE_ATLAS__CTOR_OFFSET UNITYSDK_OFFSET(0x144DCF00)

namespace Spine
{
	inline static constexpr unsigned int Atlas_TypeDefinitionIndex = 58588;

	class Atlas : public ::System::Object
	{
	public:
		::Spine::TextureLoader* textureLoader; // 0x10
		::System::Collections::Generic::List_1<::Spine::AtlasRegion*>* regions; // 0x18
		::System::Collections::Generic::List_1<::Spine::AtlasPage*>* pages; // 0x20

		::System::Void _ctor(::System::IO::TextReader* E7463CBF5EA2F720, ::System::String* B6A89B95AD2C448B, ::Spine::TextureLoader* BE25967F20263BC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextReader*, ::System::String*, ::Spine::TextureLoader*))((::PBYTE)hIl2Cpp + SPINE_ATLAS__CTOR_OFFSET))(this, E7463CBF5EA2F720, B6A89B95AD2C448B, BE25967F20263BC4);
		}

		::System::Void _ctor_1(::System::Collections::Generic::List_1<::Spine::AtlasPage*>* EE0260AA8464C83C, ::System::Collections::Generic::List_1<::Spine::AtlasRegion*>* FBB7202DDF496357)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Spine::AtlasPage*>*, ::System::Collections::Generic::List_1<::Spine::AtlasRegion*>*))((::PBYTE)hIl2Cpp + SPINE_ATLAS__CTOR_1_OFFSET))(this, EE0260AA8464C83C, FBB7202DDF496357);
		}

		::Spine::AtlasRegion* FindRegion(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Spine::AtlasRegion*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_ATLAS_FINDREGION_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Collections::Generic::IEnumerator_1<::Spine::AtlasRegion*>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::Spine::AtlasRegion*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_ATLAS_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_ATLAS_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		static ::System::Int32 ReadEntry(::Il2CppArray<::System::String*>* A01AB0D7C9C0C53B, ::System::String* FE365B8C6E97B6BF)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_ATLAS_READENTRY_OFFSET))(A01AB0D7C9C0C53B, FE365B8C6E97B6BF);
		}

		::System::Void FlipV()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_ATLAS_FLIPV_OFFSET))(this);
		}
	};
}
