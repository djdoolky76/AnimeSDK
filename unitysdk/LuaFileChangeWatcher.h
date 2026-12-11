#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class FileSystemEventHandler; }

#define LUAFILECHANGEWATCHER_CLEARCHANGELUAFILES_OFFSET UNITYSDK_OFFSET(0xB3DCEF0)
#define LUAFILECHANGEWATCHER_COLLECTCHANGESIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xB3DD290)
#define LUAFILECHANGEWATCHER_FILECHANGEWATCHER_1_OFFSET UNITYSDK_OFFSET(0xB3DCBF0)
#define LUAFILECHANGEWATCHER_FILECHANGEWATCHER_OFFSET UNITYSDK_OFFSET(0xB3DC290)
#define LUAFILECHANGEWATCHER_GETREQUIREPATH_OFFSET UNITYSDK_OFFSET(0xB3DC110)
#define LUAFILECHANGEWATCHER_GET_CHANGELUAFILES_OFFSET UNITYSDK_OFFSET(0xB3DCFA0)
#define LUAFILECHANGEWATCHER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB3DCD80)
#define LUAFILECHANGEWATCHER_RESOLVEDIRTYINDICES_OFFSET UNITYSDK_OFFSET(0xB3DC960)
#define LUAFILECHANGEWATCHER_TAKESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xB3DC360)
#define LUAFILECHANGEWATCHER_TICKSCAN_OFFSET UNITYSDK_OFFSET(0xB3DCFC0)
#define LUAFILECHANGEWATCHER_TRYGETLASTWRITETIME_OFFSET UNITYSDK_OFFSET(0xB3DCB40)
#define LUAFILECHANGEWATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0xB3DCE60)

inline static constexpr unsigned int LuaFileChangeWatcher_TypeDefinitionIndex = 7415;

class LuaFileChangeWatcher : public ::System::Object
{
public:
	static ::LuaFileChangeWatcher** StaticGet_instance()
	{
		return (::LuaFileChangeWatcher**)Il2CppClass::FromTypeDefinitionIndex(LuaFileChangeWatcher_TypeDefinitionIndex)->GetStaticField(0xC320, 2);
	}
	// static const ::System::Int32 k_filesPerTick = 0x64; // 0x0
	// static const ::System::Int32 k_rescanIntervalCycles = 0x1E; // 0x0
	::System::Collections::Generic::HashSet_1<::System::String*>* _changeLuaFiles; // 0x10
	::Il2CppArray<::System::String*>* _cachedPaths; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* _dirtyIndices; // 0x20
	::System::String* _watchDir; // 0x28
	::System::String* _dataPath; // 0x30
	::Il2CppArray<::System::Int64>* _cachedTimestamps; // 0x38
	::System::Boolean _initialized; // 0x40
	::System::Byte _padding0[0x3];
	::System::Int32 _scanCursor; // 0x44
	::System::Int32 _cycleCount; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUAFILECHANGEWATCHER__CTOR_OFFSET))(this);
	}

	::System::String* GetRequirePath(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LUAFILECHANGEWATCHER_GETREQUIREPATH_OFFSET))(this, F3750C4E81B54C2E);
	}

	::System::Void FileChangeWatcher(::System::String* BF61130D2521DDDB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LUAFILECHANGEWATCHER_FILECHANGEWATCHER_OFFSET))(this, BF61130D2521DDDB);
	}

	::System::Void TakeSnapshot()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUAFILECHANGEWATCHER_TAKESNAPSHOT_OFFSET))(this);
	}

	::System::Void FileChangeWatcher_1(::System::String* BF61130D2521DDDB, ::System::IO::FileSystemEventHandler* BE31FE55AEFD27C2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::IO::FileSystemEventHandler*))((::PBYTE)hIl2Cpp + LUAFILECHANGEWATCHER_FILECHANGEWATCHER_1_OFFSET))(this, BF61130D2521DDDB, BE31FE55AEFD27C2);
	}

	static ::LuaFileChangeWatcher* get_Instance()
	{
		return ((::LuaFileChangeWatcher*(*)())((::PBYTE)hIl2Cpp + LUAFILECHANGEWATCHER_GET_INSTANCE_OFFSET))();
	}

	::System::Void ClearChangeLuaFiles()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUAFILECHANGEWATCHER_CLEARCHANGELUAFILES_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::System::String*>* get_ChangeLuaFiles()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LUAFILECHANGEWATCHER_GET_CHANGELUAFILES_OFFSET))(this);
	}

	static ::System::Boolean TryGetLastWriteTime(::System::String* F3750C4E81B54C2E, ::System::Int64& FB014065E55472C3)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::Int64&))((::PBYTE)hIl2Cpp + LUAFILECHANGEWATCHER_TRYGETLASTWRITETIME_OFFSET))(F3750C4E81B54C2E, FB014065E55472C3);
	}

	::System::Void TickScan()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUAFILECHANGEWATCHER_TICKSCAN_OFFSET))(this);
	}

	::System::Void CollectChangesImmediate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUAFILECHANGEWATCHER_COLLECTCHANGESIMMEDIATE_OFFSET))(this);
	}

	::System::Void ResolveDirtyIndices()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUAFILECHANGEWATCHER_RESOLVEDIRTYINDICES_OFFSET))(this);
	}
};
