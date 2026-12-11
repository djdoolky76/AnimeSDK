#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E7480E0DD72E9E81;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_FACEEXPRESSIONSTATICCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x9D5BC30)
#define MIHOYO_HYG_FACEEXPRESSIONSTATICCONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0x9D5BC20)
#define MIHOYO_HYG_FACEEXPRESSIONSTATICCONFIG_GET_MATERIALNAME_OFFSET UNITYSDK_OFFSET(0x9D5BAF0)
#define MIHOYO_HYG_FACEEXPRESSIONSTATICCONFIG_GET_SLOTS_OFFSET UNITYSDK_OFFSET(0x9D5BC50)
#define MIHOYO_HYG_FACEEXPRESSIONSTATICCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D5BB00)
#define MIHOYO_HYG_FACEEXPRESSIONSTATICCONFIG_NEWSLOTS_OFFSET UNITYSDK_OFFSET(0x9D5B970)
#define MIHOYO_HYG_FACEEXPRESSIONSTATICCONFIG_SET_MATERIALNAME_OFFSET UNITYSDK_OFFSET(0x9D5BC10)
#define MIHOYO_HYG_FACEEXPRESSIONSTATICCONFIG_SET_SLOTS_OFFSET UNITYSDK_OFFSET(0x9D5BC40)
#define MIHOYO_HYG_FACEEXPRESSIONSTATICCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9D5B950)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FaceExpressionStaticConfig_TypeDefinitionIndex = 22879;

	class FaceExpressionStaticConfig : public ::System::Object
	{
	public:
		// static const ::System::Int32 SlotCount = 0x10; // 0x0
		::System::Collections::Generic::List_1<::E7480E0DD72E9E81*>* _Slots_k__BackingField; // 0x10
		::System::String* _MaterialName_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACEEXPRESSIONSTATICCONFIG__CTOR_OFFSET))(this);
		}

		::System::String* get_MaterialName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACEEXPRESSIONSTATICCONFIG_GET_MATERIALNAME_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACEEXPRESSIONSTATICCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_MaterialName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACEEXPRESSIONSTATICCONFIG_SET_MATERIALNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Collections::Generic::List_1<::E7480E0DD72E9E81*>* NewSlots()
		{
			return ((::System::Collections::Generic::List_1<::E7480E0DD72E9E81*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACEEXPRESSIONSTATICCONFIG_NEWSLOTS_OFFSET))();
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACEEXPRESSIONSTATICCONFIG_GET_KEY_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACEEXPRESSIONSTATICCONFIG_GET_DESC_OFFSET))(this);
		}

		::System::Void set_Slots(::System::Collections::Generic::List_1<::E7480E0DD72E9E81*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::E7480E0DD72E9E81*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACEEXPRESSIONSTATICCONFIG_SET_SLOTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::E7480E0DD72E9E81*>* get_Slots()
		{
			return ((::System::Collections::Generic::List_1<::E7480E0DD72E9E81*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACEEXPRESSIONSTATICCONFIG_GET_SLOTS_OFFSET))(this);
		}
	};
}
