#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace System { class String; }

#define MDB_MDBLOG_INITLOG_OFFSET UNITYSDK_OFFSET(0x851D820)
#define MDB_MDBLOG_WRITELINE_OFFSET UNITYSDK_OFFSET(0x851DCD0)
#define MDB_MDBLOG__CCTOR_OFFSET UNITYSDK_OFFSET(0x851DC70)
#define MDB_MDBLOG__CTOR_OFFSET UNITYSDK_OFFSET(0x851DCC0)

namespace Mdb
{
	inline static constexpr unsigned int MdbLog_TypeDefinitionIndex = 46895;

	class MdbLog : public ::System::Object
	{
	public:
		static ::Mdb::MdbIoTxt** StaticGet_mIoTxt()
		{
			return (::Mdb::MdbIoTxt**)Il2CppClass::FromTypeDefinitionIndex(MdbLog_TypeDefinitionIndex)->GetStaticField(0x4480, 2);
		}
		static ::System::String** StaticGet_mLogPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MdbLog_TypeDefinitionIndex)->GetStaticField(0x4488, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDB_MDBLOG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBLOG__CTOR_OFFSET))(this);
		}

		static ::System::Void InitLog(::System::String* F31FA89DDDC609F1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBLOG_INITLOG_OFFSET))(F31FA89DDDC609F1);
		}

		static ::System::Void WriteLine(::System::String* F94FBFDE6AB6FD9B)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBLOG_WRITELINE_OFFSET))(F94FBFDE6AB6FD9B);
		}
	};
}
