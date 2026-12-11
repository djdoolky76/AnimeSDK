#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class WeakReference; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace XLua { class ObjectTranslator; }

#define XLUA_OBJECTTRANSLATORPOOL_ADD_OFFSET UNITYSDK_OFFSET(0xB3C0DE0)
#define XLUA_OBJECTTRANSLATORPOOL_FIND_OFFSET UNITYSDK_OFFSET(0xB397D00)
#define XLUA_OBJECTTRANSLATORPOOL_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB397CD0)
#define XLUA_OBJECTTRANSLATORPOOL_REMOVE_OFFSET UNITYSDK_OFFSET(0xB3C0C20)
#define XLUA_OBJECTTRANSLATORPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xB3C0DA0)

namespace XLua
{
	inline static constexpr unsigned int ObjectTranslatorPool_TypeDefinitionIndex = 7399;

	class ObjectTranslatorPool : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::IntPtr, ::System::WeakReference*>* translators; // 0x10
		::XLua::ObjectTranslator* lastTranslator; // 0x18
		::System::IntPtr lastPtr; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATORPOOL__CTOR_OFFSET))(this);
		}

		::System::Void Remove(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATORPOOL_REMOVE_OFFSET))(this, BD49DF749F26F80C);
		}

		static ::XLua::ObjectTranslatorPool* get_Instance()
		{
			return ((::XLua::ObjectTranslatorPool*(*)())((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATORPOOL_GET_INSTANCE_OFFSET))();
		}

		::XLua::ObjectTranslator* Find(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::XLua::ObjectTranslator*(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATORPOOL_FIND_OFFSET))(this, BD49DF749F26F80C);
		}

		::System::Void Add(::System::IntPtr BD49DF749F26F80C, ::XLua::ObjectTranslator* E805061A399E049D)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::XLua::ObjectTranslator*))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATORPOOL_ADD_OFFSET))(this, BD49DF749F26F80C, E805061A399E049D);
		}
	};
}
