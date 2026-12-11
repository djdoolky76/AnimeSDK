#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_LUABRIDGE_CSSHAREMANAGERUTIL_GETCHANNELISBLOCKBYCHANNELSTR_OFFSET UNITYSDK_OFFSET(0xC743FB0)
#define MIHOYO_HYG_LUABRIDGE_CSSHAREMANAGERUTIL_GETCHANNELISBLOCK_OFFSET UNITYSDK_OFFSET(0xC744610)
#define MIHOYO_HYG_LUABRIDGE_CSSHAREMANAGERUTIL_GETSHAREISBLOCK_OFFSET UNITYSDK_OFFSET(0xC744270)
#define MIHOYO_HYG_LUABRIDGE_CSSHAREMANAGERUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xC744120)
#define MIHOYO_HYG_LUABRIDGE_CSSHAREMANAGERUTIL_SHAREPHOTO_1_OFFSET UNITYSDK_OFFSET(0xC744780)
#define MIHOYO_HYG_LUABRIDGE_CSSHAREMANAGERUTIL_SHAREPHOTO_OFFSET UNITYSDK_OFFSET(0xC7443E0)
#define MIHOYO_HYG_LUABRIDGE_CSSHAREMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xC7443D0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsShareManagerUtil_TypeDefinitionIndex = 14028;

	class CsShareManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSHAREMANAGERUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Boolean GetChannelIsBlockByChannelStr(::System::String* AB2A3101D6A6C83C)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSHAREMANAGERUTIL_GETCHANNELISBLOCKBYCHANNELSTR_OFFSET))(AB2A3101D6A6C83C);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSHAREMANAGERUTIL_ISNULL_OFFSET))();
		}

		static ::System::Boolean GetShareIsBlock()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSHAREMANAGERUTIL_GETSHAREISBLOCK_OFFSET))();
		}

		static ::System::Void SharePhoto(::System::String* A5616BDE647F91A6, ::System::Action_1<::System::Int32>* B01EA13F520E8922, ::System::String* F3750C4E81B54C2E, ::System::String* FC0035E93CA39D72, ::System::String* EE7BAD7D08F5004D, ::Il2CppArray<::System::String*>* BA5AC27497714E23, ::System::String* F5A00129B31EBC0C, ::System::String* F67DF7405FEBFF76, ::System::String* A97B06A1751E2A10)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::Int32>*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSHAREMANAGERUTIL_SHAREPHOTO_OFFSET))(A5616BDE647F91A6, B01EA13F520E8922, F3750C4E81B54C2E, FC0035E93CA39D72, EE7BAD7D08F5004D, BA5AC27497714E23, F5A00129B31EBC0C, F67DF7405FEBFF76, A97B06A1751E2A10);
		}

		static ::System::Boolean GetChannelIsBlock(::System::Int32 A95E0494068BA8ED)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSHAREMANAGERUTIL_GETCHANNELISBLOCK_OFFSET))(A95E0494068BA8ED);
		}

		static ::System::Void SharePhoto_1(::System::Int32 BACF8DB6BD4B17E0, ::System::Action_1<::System::Int32>* B01EA13F520E8922, ::System::String* F3750C4E81B54C2E, ::System::String* FC0035E93CA39D72, ::System::String* EE7BAD7D08F5004D, ::Il2CppArray<::System::String*>* BA5AC27497714E23, ::System::String* F5A00129B31EBC0C, ::System::String* F67DF7405FEBFF76, ::System::String* A97B06A1751E2A10)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Action_1<::System::Int32>*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSHAREMANAGERUTIL_SHAREPHOTO_1_OFFSET))(BACF8DB6BD4B17E0, B01EA13F520E8922, F3750C4E81B54C2E, FC0035E93CA39D72, EE7BAD7D08F5004D, BA5AC27497714E23, F5A00129B31EBC0C, F67DF7405FEBFF76, A97B06A1751E2A10);
		}
	};
}
