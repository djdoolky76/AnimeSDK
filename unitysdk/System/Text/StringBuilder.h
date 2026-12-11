#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"
#include "unitysdk/System/ParamsArray.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

namespace System { class IFormatProvider; }
namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_TEXT_STRINGBUILDER_APPENDCORE_OFFSET UNITYSDK_OFFSET(0x142EF700)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDFORMATHELPER_OFFSET UNITYSDK_OFFSET(0x142ECD80)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_1_OFFSET UNITYSDK_OFFSET(0x142EDD00)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_2_OFFSET UNITYSDK_OFFSET(0x142EE320)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_3_OFFSET UNITYSDK_OFFSET(0x142EFF60)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_4_OFFSET UNITYSDK_OFFSET(0x142EFFB0)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_5_OFFSET UNITYSDK_OFFSET(0x142EFFF0)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_6_OFFSET UNITYSDK_OFFSET(0x142F01B0)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET UNITYSDK_OFFSET(0x142EDBF0)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDHELPER_OFFSET UNITYSDK_OFFSET(0x142EDBA0)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDLINE_1_OFFSET UNITYSDK_OFFSET(0x142F0E90)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDLINE_OFFSET UNITYSDK_OFFSET(0x142EDCB0)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_10_OFFSET UNITYSDK_OFFSET(0x142EF580)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_11_OFFSET UNITYSDK_OFFSET(0x142EF9C0)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_12_OFFSET UNITYSDK_OFFSET(0x142EFD00)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_13_OFFSET UNITYSDK_OFFSET(0x142EFD30)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_14_OFFSET UNITYSDK_OFFSET(0x142EDA60)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_15_OFFSET UNITYSDK_OFFSET(0x142F0270)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_16_OFFSET UNITYSDK_OFFSET(0x142ECC30)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_17_OFFSET UNITYSDK_OFFSET(0x142D8A90)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_1_OFFSET UNITYSDK_OFFSET(0x142D36B0)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_2_OFFSET UNITYSDK_OFFSET(0x142D1100)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_3_OFFSET UNITYSDK_OFFSET(0x142EDBC0)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_4_OFFSET UNITYSDK_OFFSET(0x142EE150)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_5_OFFSET UNITYSDK_OFFSET(0x142EEAC0)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_6_OFFSET UNITYSDK_OFFSET(0x142D1300)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_7_OFFSET UNITYSDK_OFFSET(0x142EF1E0)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_8_OFFSET UNITYSDK_OFFSET(0x142EF520)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_9_OFFSET UNITYSDK_OFFSET(0x142EF540)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET UNITYSDK_OFFSET(0x142ECB90)
#define SYSTEM_TEXT_STRINGBUILDER_CLEAR_OFFSET UNITYSDK_OFFSET(0x142EDA40)
#define SYSTEM_TEXT_STRINGBUILDER_COPYTO_OFFSET UNITYSDK_OFFSET(0x142EDED0)
#define SYSTEM_TEXT_STRINGBUILDER_ENSURECAPACITY_OFFSET UNITYSDK_OFFSET(0x142EEB00)
#define SYSTEM_TEXT_STRINGBUILDER_EXPANDBYABLOCK_OFFSET UNITYSDK_OFFSET(0x142EF8B0)
#define SYSTEM_TEXT_STRINGBUILDER_FINDCHUNKFORINDEX_OFFSET UNITYSDK_OFFSET(0x142EF1B0)
#define SYSTEM_TEXT_STRINGBUILDER_FORMATERROR_OFFSET UNITYSDK_OFFSET(0x142EDA00)
#define SYSTEM_TEXT_STRINGBUILDER_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x142EEB90)
#define SYSTEM_TEXT_STRINGBUILDER_GET_CHARS_OFFSET UNITYSDK_OFFSET(0x142EF470)
#define SYSTEM_TEXT_STRINGBUILDER_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x142D8CD0)
#define SYSTEM_TEXT_STRINGBUILDER_GET_MAXCAPACITY_OFFSET UNITYSDK_OFFSET(0x142EDEC0)
#define SYSTEM_TEXT_STRINGBUILDER_GET_REMAININGCURRENTCHUNK_OFFSET UNITYSDK_OFFSET(0x142EDD40)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_1_OFFSET UNITYSDK_OFFSET(0x142EF620)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_2_OFFSET UNITYSDK_OFFSET(0x142EF6D0)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_3_OFFSET UNITYSDK_OFFSET(0x142EFD60)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_4_OFFSET UNITYSDK_OFFSET(0x142EEA00)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET UNITYSDK_OFFSET(0x142EE820)
#define SYSTEM_TEXT_STRINGBUILDER_MAKEROOM_OFFSET UNITYSDK_OFFSET(0x142EFA00)
#define SYSTEM_TEXT_STRINGBUILDER_NEXT_OFFSET UNITYSDK_OFFSET(0x142EF080)
#define SYSTEM_TEXT_STRINGBUILDER_REMOVE_1_OFFSET UNITYSDK_OFFSET(0x142EF360)
#define SYSTEM_TEXT_STRINGBUILDER_REMOVE_OFFSET UNITYSDK_OFFSET(0x142EF220)
#define SYSTEM_TEXT_STRINGBUILDER_REPLACEALLINCHUNK_OFFSET UNITYSDK_OFFSET(0x142F06D0)
#define SYSTEM_TEXT_STRINGBUILDER_REPLACEINPLACEATCHUNK_OFFSET UNITYSDK_OFFSET(0x142EEF20)
#define SYSTEM_TEXT_STRINGBUILDER_REPLACE_1_OFFSET UNITYSDK_OFFSET(0x142F0030)
#define SYSTEM_TEXT_STRINGBUILDER_REPLACE_2_OFFSET UNITYSDK_OFFSET(0x142EE560)
#define SYSTEM_TEXT_STRINGBUILDER_REPLACE_3_OFFSET UNITYSDK_OFFSET(0x142F0060)
#define SYSTEM_TEXT_STRINGBUILDER_REPLACE_OFFSET UNITYSDK_OFFSET(0x142EE530)
#define SYSTEM_TEXT_STRINGBUILDER_SET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x142EEBB0)
#define SYSTEM_TEXT_STRINGBUILDER_SET_CHARS_OFFSET UNITYSDK_OFFSET(0x142F0DB0)
#define SYSTEM_TEXT_STRINGBUILDER_SET_LENGTH_OFFSET UNITYSDK_OFFSET(0x142EE370)
#define SYSTEM_TEXT_STRINGBUILDER_STARTSWITH_OFFSET UNITYSDK_OFFSET(0x142EFDE0)
#define SYSTEM_TEXT_STRINGBUILDER_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x142F0BD0)
#define SYSTEM_TEXT_STRINGBUILDER_THREADSAFECOPY_1_OFFSET UNITYSDK_OFFSET(0x142EE040)
#define SYSTEM_TEXT_STRINGBUILDER_THREADSAFECOPY_OFFSET UNITYSDK_OFFSET(0x142EEFD0)
#define SYSTEM_TEXT_STRINGBUILDER_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x142EF0C0)
#define SYSTEM_TEXT_STRINGBUILDER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x142EE190)
#define SYSTEM_TEXT_STRINGBUILDER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x142EED00)
#define SYSTEM_TEXT_STRINGBUILDER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x142EF6A0)
#define SYSTEM_TEXT_STRINGBUILDER__CTOR_3_OFFSET UNITYSDK_OFFSET(0x142EED30)
#define SYSTEM_TEXT_STRINGBUILDER__CTOR_4_OFFSET UNITYSDK_OFFSET(0x142EFCC0)
#define SYSTEM_TEXT_STRINGBUILDER__CTOR_5_OFFSET UNITYSDK_OFFSET(0x142D3670)
#define SYSTEM_TEXT_STRINGBUILDER__CTOR_6_OFFSET UNITYSDK_OFFSET(0x142F02B0)
#define SYSTEM_TEXT_STRINGBUILDER__CTOR_7_OFFSET UNITYSDK_OFFSET(0x142F0D70)
#define SYSTEM_TEXT_STRINGBUILDER__CTOR_8_OFFSET UNITYSDK_OFFSET(0x142D8A80)
#define SYSTEM_TEXT_STRINGBUILDER__CTOR_OFFSET UNITYSDK_OFFSET(0x142EDD90)

namespace System::Text
{
	inline static constexpr unsigned int StringBuilder_TypeDefinitionIndex = 42814;

	class StringBuilder : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Char>* m_ChunkChars; // 0x10
		::System::Text::StringBuilder* m_ChunkPrevious; // 0x18
		::System::Int32 m_ChunkLength; // 0x20
		::System::Int32 m_ChunkOffset; // 0x24
		::System::Int32 m_MaxCapacity; // 0x28

		::System::Void _ctor(::System::Int32 FA172B34FBD2D791, ::System::Int32 E378EB2544FE3D38)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER__CTOR_OFFSET))(this, FA172B34FBD2D791, E378EB2544FE3D38);
		}

		::System::Void _ctor_1(::System::String* E195662459BB85EA, ::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER__CTOR_1_OFFSET))(this, E195662459BB85EA, FA172B34FBD2D791);
		}

		::System::Void _ctor_2(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER__CTOR_2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_3(::System::String* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A766843D968F3F74, ::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER__CTOR_3_OFFSET))(this, E195662459BB85EA, B767C25FFE5994C1, A766843D968F3F74, FA172B34FBD2D791);
		}

		::System::Void _ctor_4(::System::Int32 F0C4195D45FF4AC5, ::System::Int32 E378EB2544FE3D38, ::System::Text::StringBuilder* A841BEE3E43BF9AF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER__CTOR_4_OFFSET))(this, F0C4195D45FF4AC5, E378EB2544FE3D38, A841BEE3E43BF9AF);
		}

		::System::Void _ctor_5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER__CTOR_5_OFFSET))(this);
		}

		::System::Void _ctor_6(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER__CTOR_6_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_7(::System::Text::StringBuilder* F4191CE07968336A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER__CTOR_7_OFFSET))(this, F4191CE07968336A);
		}

		::System::Void _ctor_8(::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER__CTOR_8_OFFSET))(this, FA172B34FBD2D791);
		}

		::System::Text::StringBuilder* Append(::System::Double E195662459BB85EA)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Text::StringBuilder* Append_1(::System::String* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPEND_1_OFFSET))(this, E195662459BB85EA, B767C25FFE5994C1, A8641AFB2F850245);
		}

		::System::Text::StringBuilder* AppendFormatHelper(::System::IFormatProvider* B6C1F58957DAAAF5, ::System::String* FE25F91B8C8E97FF, ::System::ParamsArray B16B01AD73B7A9C7)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::IFormatProvider*, ::System::String*, ::System::ParamsArray))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPENDFORMATHELPER_OFFSET))(this, B6C1F58957DAAAF5, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		::System::Text::StringBuilder* Append_2(::System::String* E195662459BB85EA)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPEND_2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Text::StringBuilder* Append_3(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPEND_3_OFFSET))(this, E195662459BB85EA);
		}

		::System::Text::StringBuilder* AppendFormat(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET))(this, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		::System::Text::StringBuilder* AppendLine(::System::String* E195662459BB85EA)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPENDLINE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Text::StringBuilder* AppendFormat_1(::System::IFormatProvider* B6C1F58957DAAAF5, ::System::String* FE25F91B8C8E97FF, ::System::Object* F5A81944913D1A65)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::IFormatProvider*, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_1_OFFSET))(this, B6C1F58957DAAAF5, FE25F91B8C8E97FF, F5A81944913D1A65);
		}

		::System::Span_1<::System::Char> get_RemainingCurrentChunk()
		{
			return ((::System::Span_1<::System::Char>(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_GET_REMAININGCURRENTCHUNK_OFFSET))(this);
		}

		::System::Int32 get_MaxCapacity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_GET_MAXCAPACITY_OFFSET))(this);
		}

		::System::Void CopyTo(::System::Int32 B4FCF44D2CE7CD88, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Span_1<::System::Char>, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_COPYTO_OFFSET))(this, B4FCF44D2CE7CD88, A5EC181AC2EC5E6E, A8641AFB2F850245);
		}

		::System::Text::StringBuilder* Append_4(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPEND_4_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString(::System::Int32 B767C25FFE5994C1, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_TOSTRING_OFFSET))(this, B767C25FFE5994C1, A766843D968F3F74);
		}

		::System::Text::StringBuilder* AppendFormat_2(::System::String* FE25F91B8C8E97FF, ::System::Object* F5A81944913D1A65, ::System::Object* FB604118208BF797, ::System::Object* EC4B10177A612A06)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::String*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_2_OFFSET))(this, FE25F91B8C8E97FF, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06);
		}

		::System::Text::StringBuilder* Clear()
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_CLEAR_OFFSET))(this);
		}

		::System::Text::StringBuilder* Replace(::System::String* A5906A059DB2B4FE, ::System::String* ECDDFC3D05167075)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_REPLACE_OFFSET))(this, A5906A059DB2B4FE, ECDDFC3D05167075);
		}

		::System::Text::StringBuilder* Insert(::System::Int32 A49D34EC4D431153, ::Il2CppArray<::System::Char>* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 BCB2C2AC16096BA7)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA, B767C25FFE5994C1, BCB2C2AC16096BA7);
		}

		::System::Text::StringBuilder* Append_5(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPEND_5_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AppendHelper(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPENDHELPER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 EnsureCapacity(::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_ENSURECAPACITY_OFFSET))(this, FA172B34FBD2D791);
		}

		::System::Void ReplaceInPlaceAtChunk(::System::Text::StringBuilder*& A28D083B55A2399F, ::System::Int32& B550144DDBCBDCC7, ::PVOID E195662459BB85EA, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*&, ::System::Int32&, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_REPLACEINPLACEATCHUNK_OFFSET))(this, A28D083B55A2399F, B550144DDBCBDCC7, E195662459BB85EA, A8641AFB2F850245);
		}

		::System::Text::StringBuilder* Append_6(::System::Char E195662459BB85EA)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPEND_6_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void ThreadSafeCopy(::PVOID AECA7B3E00A57E37, ::Il2CppArray<::System::Char>* A5EC181AC2EC5E6E, ::System::Int32 FD78F197F0498971, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_THREADSAFECOPY_OFFSET))(AECA7B3E00A57E37, A5EC181AC2EC5E6E, FD78F197F0498971, A8641AFB2F850245);
		}

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_TOSTRING_1_OFFSET))(this);
		}

		::System::Text::StringBuilder* Next(::System::Text::StringBuilder* A28D083B55A2399F)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_NEXT_OFFSET))(this, A28D083B55A2399F);
		}

		::System::Text::StringBuilder* Append_7(::System::Object* E195662459BB85EA)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPEND_7_OFFSET))(this, E195662459BB85EA);
		}

		::System::Text::StringBuilder* Remove(::System::Int32 B767C25FFE5994C1, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_REMOVE_OFFSET))(this, B767C25FFE5994C1, A766843D968F3F74);
		}

		::System::Char get_Chars(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Char(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_GET_CHARS_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Text::StringBuilder* Append_8(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPEND_8_OFFSET))(this, E195662459BB85EA);
		}

		::System::Text::StringBuilder* Append_9(::System::Byte E195662459BB85EA)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPEND_9_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Remove_1(::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245, ::System::Text::StringBuilder*& A28D083B55A2399F, ::System::Int32& B550144DDBCBDCC7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Text::StringBuilder*&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_REMOVE_1_OFFSET))(this, B767C25FFE5994C1, A8641AFB2F850245, A28D083B55A2399F, B550144DDBCBDCC7);
		}

		::System::Text::StringBuilder* Append_10(::System::Single E195662459BB85EA)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPEND_10_OFFSET))(this, E195662459BB85EA);
		}

		::System::Text::StringBuilder* Insert_1(::System::Int32 A49D34EC4D431153, ::Il2CppArray<::System::Char>* E195662459BB85EA)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Char>*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_INSERT_1_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		static ::System::Void FormatError()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_FORMATERROR_OFFSET))();
		}

		::System::Text::StringBuilder* Insert_2(::System::Int32 A49D34EC4D431153, ::System::Char E195662459BB85EA)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Int32, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_INSERT_2_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Text::StringBuilder* AppendCore(::System::Text::StringBuilder* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPENDCORE_OFFSET))(this, E195662459BB85EA, B767C25FFE5994C1, A8641AFB2F850245);
		}

		::System::Text::StringBuilder* Append_11(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPEND_11_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MakeRoom(::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245, ::System::Text::StringBuilder*& A28D083B55A2399F, ::System::Int32& B550144DDBCBDCC7, ::System::Boolean B82DB5191DFEE708)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Text::StringBuilder*&, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_MAKEROOM_OFFSET))(this, A49D34EC4D431153, A8641AFB2F850245, A28D083B55A2399F, B550144DDBCBDCC7, B82DB5191DFEE708);
		}

		::System::Text::StringBuilder* Append_12(::System::Text::StringBuilder* E195662459BB85EA)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPEND_12_OFFSET))(this, E195662459BB85EA);
		}

		::System::Text::StringBuilder* Append_13(::Il2CppArray<::System::Char>* E195662459BB85EA)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::Il2CppArray<::System::Char>*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPEND_13_OFFSET))(this, E195662459BB85EA);
		}

		::System::Text::StringBuilder* Insert_3(::System::Int32 A49D34EC4D431153, ::System::String* E195662459BB85EA)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_INSERT_3_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Text::StringBuilder* Append_14(::System::Char E195662459BB85EA, ::System::Int32 EE7FC8305053BE5C)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Char, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPEND_14_OFFSET))(this, E195662459BB85EA, EE7FC8305053BE5C);
		}

		::System::Boolean StartsWith(::System::Text::StringBuilder* A28D083B55A2399F, ::System::Int32 B550144DDBCBDCC7, ::System::Int32 A8641AFB2F850245, ::System::String* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_STARTSWITH_OFFSET))(this, A28D083B55A2399F, B550144DDBCBDCC7, A8641AFB2F850245, E195662459BB85EA);
		}

		static ::System::Void ThreadSafeCopy_1(::Il2CppArray<::System::Char>* FF234AD3F764F6AB, ::System::Int32 B4FCF44D2CE7CD88, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32 FD78F197F0498971, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Span_1<::System::Char>, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_THREADSAFECOPY_1_OFFSET))(FF234AD3F764F6AB, B4FCF44D2CE7CD88, A5EC181AC2EC5E6E, FD78F197F0498971, A8641AFB2F850245);
		}

		::System::Text::StringBuilder* AppendFormat_3(::System::String* FE25F91B8C8E97FF, ::System::Object* F5A81944913D1A65, ::System::Object* FB604118208BF797)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::String*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_3_OFFSET))(this, FE25F91B8C8E97FF, F5A81944913D1A65, FB604118208BF797);
		}

		::System::Text::StringBuilder* AppendFormat_4(::System::IFormatProvider* B6C1F58957DAAAF5, ::System::String* FE25F91B8C8E97FF, ::System::Object* F5A81944913D1A65, ::System::Object* FB604118208BF797, ::System::Object* EC4B10177A612A06)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::IFormatProvider*, ::System::String*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_4_OFFSET))(this, B6C1F58957DAAAF5, FE25F91B8C8E97FF, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06);
		}

		::System::Text::StringBuilder* AppendFormat_5(::System::String* FE25F91B8C8E97FF, ::System::Object* F5A81944913D1A65)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_5_OFFSET))(this, FE25F91B8C8E97FF, F5A81944913D1A65);
		}

		::System::Text::StringBuilder* Replace_1(::System::Char EB706B84D9D765B0, ::System::Char FF3770D3F3F14B34)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Char, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_REPLACE_1_OFFSET))(this, EB706B84D9D765B0, FF3770D3F3F14B34);
		}

		::System::Text::StringBuilder* AppendFormat_6(::System::IFormatProvider* B6C1F58957DAAAF5, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::IFormatProvider*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_6_OFFSET))(this, B6C1F58957DAAAF5, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		::System::Text::StringBuilder* FindChunkForIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_FINDCHUNKFORINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Text::StringBuilder* Append_15(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPEND_15_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Length(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_SET_LENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Text::StringBuilder* Replace_2(::System::String* A5906A059DB2B4FE, ::System::String* ECDDFC3D05167075, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_REPLACE_2_OFFSET))(this, A5906A059DB2B4FE, ECDDFC3D05167075, B767C25FFE5994C1, A8641AFB2F850245);
		}

		::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Int32 get_Capacity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_GET_CAPACITY_OFFSET))(this);
		}

		::System::Void set_Chars(::System::Int32 A49D34EC4D431153, ::System::Char E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_SET_CHARS_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Void set_Capacity(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_SET_CAPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Insert_4(::System::Int32 A49D34EC4D431153, ::PVOID E195662459BB85EA, ::System::Int32 EB774D9F03C40833)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_INSERT_4_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA, EB774D9F03C40833);
		}

		::System::Void ReplaceAllInChunk(::Il2CppArray<::System::Int32>* A7CC334F329000EA, ::System::Int32 B70150FDE42F3587, ::System::Text::StringBuilder* A4302FFB49677DC5, ::System::Int32 B4AE74FF15FFDB7C, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Text::StringBuilder*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_REPLACEALLINCHUNK_OFFSET))(this, A7CC334F329000EA, B70150FDE42F3587, A4302FFB49677DC5, B4AE74FF15FFDB7C, E195662459BB85EA);
		}

		::System::Text::StringBuilder* Append_16(::PVOID E195662459BB85EA, ::System::Int32 EB774D9F03C40833)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPEND_16_OFFSET))(this, E195662459BB85EA, EB774D9F03C40833);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_GET_LENGTH_OFFSET))(this);
		}

		::System::Text::StringBuilder* Replace_3(::System::Char EB706B84D9D765B0, ::System::Char FF3770D3F3F14B34, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Char, ::System::Char, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_REPLACE_3_OFFSET))(this, EB706B84D9D765B0, FF3770D3F3F14B34, B767C25FFE5994C1, A8641AFB2F850245);
		}

		::System::Void ExpandByABlock(::System::Int32 E1AB6D768D0F6E85)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_EXPANDBYABLOCK_OFFSET))(this, E1AB6D768D0F6E85);
		}

		::System::Text::StringBuilder* Append_17(::Il2CppArray<::System::Char>* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 BCB2C2AC16096BA7)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPEND_17_OFFSET))(this, E195662459BB85EA, B767C25FFE5994C1, BCB2C2AC16096BA7);
		}

		::System::Text::StringBuilder* AppendLine_1()
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDER_APPENDLINE_1_OFFSET))(this);
		}
	};
}
